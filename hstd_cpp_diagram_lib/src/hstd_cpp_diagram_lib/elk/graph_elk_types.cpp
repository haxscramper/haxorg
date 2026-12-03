// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#include <hstd_cpp_diagram_lib/elk/graph_elk_types.hpp>


















void hstd::ext::graph::elk::__unidata_register_hstd_ext_graph_elk(hstd::ext::unidata::UnidataRegistrationGuard& guard) {
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::elk::PortPropertiesBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::elk::NodePropertiesBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::elk::OptionsBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::elk::LabelBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::elk::ElkPortDataBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::elk::EdgeSectionBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::elk::ElkEdgeDataBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::elk::NodeElkLayoutDataBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::elk::GraphElkLayoutDataBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::elk::ElkLayoutAlgorithmPayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::elk::ElkPortVisualAttributePayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::elk::ElkPortLayoutAttributePayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::elk::ElkEdgeVisualAttributePayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::elk::ElkEdgeLayoutAttributePayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::elk::ElkNodeVisualAttributePayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::elk::ElkGroupVisualAttributePayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::elk::ElkNodeLayoutAttributePayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::elk::ElkGroupLayoutAttributePayloadBase>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<hstd::ext::graph::elk::PortPropertiesBase>>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<hstd::Str>>(guard);
  hstd::ext::unidata::describe_vec<hstd::Str>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<bool>>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<hstd::ext::graph::elk::NodePropertiesBase>>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::graph::elk::LabelBase>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<double>>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::graph::elk::ElkPortDataBase>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::graph::elk::EdgeSectionBase>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::geometry::Point>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::graph::elk::ElkEdgeDataBase>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::graph::elk::NodeElkLayoutDataBase>(guard);
  {
    using T = hstd::ext::graph::elk::PortPropertiesBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::port>(factory, "port", 0);
    hstd::ext::unidata::describe_field<T, &T::portConstraints>(factory, "portConstraints", 1);
    hstd::ext::unidata::describe_field<T, &T::portAlignment>(factory, "portAlignment", 2);
    hstd::ext::unidata::describe_field<T, &T::allowNonFlowPortsToSwitchSides>(factory, "allowNonFlowPortsToSwitchSides", 3);
  }
  {
    using T = hstd::ext::graph::elk::NodePropertiesBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::portConstraints>(factory, "portConstraints", 0);
    hstd::ext::unidata::describe_field<T, &T::portAlignment>(factory, "portAlignment", 1);
  }
  {
    using T = hstd::ext::graph::elk::OptionsBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::data>(factory, "data", 0);
  }
  {
    using T = hstd::ext::graph::elk::LabelBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::id>(factory, "id", 0);
    hstd::ext::unidata::describe_field<T, &T::x>(factory, "x", 1);
    hstd::ext::unidata::describe_field<T, &T::y>(factory, "y", 2);
    hstd::ext::unidata::describe_field<T, &T::width>(factory, "width", 3);
    hstd::ext::unidata::describe_field<T, &T::height>(factory, "height", 4);
    hstd::ext::unidata::describe_field<T, &T::text>(factory, "text", 5);
    hstd::ext::unidata::describe_field<T, &T::labels>(factory, "labels", 6);
    hstd::ext::unidata::describe_field<T, &T::layoutOptions>(factory, "layoutOptions", 7);
  }
  {
    using T = hstd::ext::graph::elk::ElkPortDataBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::id>(factory, "id", 0);
    hstd::ext::unidata::describe_field<T, &T::x>(factory, "x", 1);
    hstd::ext::unidata::describe_field<T, &T::y>(factory, "y", 2);
    hstd::ext::unidata::describe_field<T, &T::width>(factory, "width", 3);
    hstd::ext::unidata::describe_field<T, &T::height>(factory, "height", 4);
    hstd::ext::unidata::describe_field<T, &T::labels>(factory, "labels", 5);
    hstd::ext::unidata::describe_field<T, &T::properties>(factory, "properties", 6);
    hstd::ext::unidata::describe_field<T, &T::layoutOptions>(factory, "layoutOptions", 7);
  }
  {
    using T = hstd::ext::graph::elk::EdgeSectionBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::id>(factory, "id", 0);
    hstd::ext::unidata::describe_field<T, &T::startPoint>(factory, "startPoint", 1);
    hstd::ext::unidata::describe_field<T, &T::endPoint>(factory, "endPoint", 2);
    hstd::ext::unidata::describe_field<T, &T::bendPoints>(factory, "bendPoints", 3);
    hstd::ext::unidata::describe_field<T, &T::incomingShape>(factory, "incomingShape", 4);
    hstd::ext::unidata::describe_field<T, &T::outgoingShape>(factory, "outgoingShape", 5);
    hstd::ext::unidata::describe_field<T, &T::incomingSections>(factory, "incomingSections", 6);
    hstd::ext::unidata::describe_field<T, &T::outgoingSections>(factory, "outgoingSections", 7);
  }
  {
    using T = hstd::ext::graph::elk::ElkEdgeDataBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::id>(factory, "id", 0);
    hstd::ext::unidata::describe_field<T, &T::source>(factory, "source", 1);
    hstd::ext::unidata::describe_field<T, &T::sourcePort>(factory, "sourcePort", 2);
    hstd::ext::unidata::describe_field<T, &T::target>(factory, "target", 3);
    hstd::ext::unidata::describe_field<T, &T::targetPort>(factory, "targetPort", 4);
    hstd::ext::unidata::describe_field<T, &T::sources>(factory, "sources", 5);
    hstd::ext::unidata::describe_field<T, &T::targets>(factory, "targets", 6);
    hstd::ext::unidata::describe_field<T, &T::sections>(factory, "sections", 7);
    hstd::ext::unidata::describe_field<T, &T::labels>(factory, "labels", 8);
    hstd::ext::unidata::describe_field<T, &T::junctionPoints>(factory, "junctionPoints", 9);
    hstd::ext::unidata::describe_field<T, &T::layoutOptions>(factory, "layoutOptions", 10);
  }
  {
    using T = hstd::ext::graph::elk::NodeElkLayoutDataBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::id>(factory, "id", 0);
    hstd::ext::unidata::describe_field<T, &T::x>(factory, "x", 1);
    hstd::ext::unidata::describe_field<T, &T::y>(factory, "y", 2);
    hstd::ext::unidata::describe_field<T, &T::width>(factory, "width", 3);
    hstd::ext::unidata::describe_field<T, &T::height>(factory, "height", 4);
    hstd::ext::unidata::describe_field<T, &T::type>(factory, "type", 5);
    hstd::ext::unidata::describe_field<T, &T::ports>(factory, "ports", 6);
    hstd::ext::unidata::describe_field<T, &T::labels>(factory, "labels", 7);
    hstd::ext::unidata::describe_field<T, &T::children>(factory, "children", 8);
    hstd::ext::unidata::describe_field<T, &T::edges>(factory, "edges", 9);
    hstd::ext::unidata::describe_field<T, &T::properties>(factory, "properties", 10);
    hstd::ext::unidata::describe_field<T, &T::layoutOptions>(factory, "layoutOptions", 11);
  }
  {
    using T = hstd::ext::graph::elk::GraphElkLayoutDataBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::id>(factory, "id", 0);
    hstd::ext::unidata::describe_field<T, &T::x>(factory, "x", 1);
    hstd::ext::unidata::describe_field<T, &T::y>(factory, "y", 2);
    hstd::ext::unidata::describe_field<T, &T::width>(factory, "width", 3);
    hstd::ext::unidata::describe_field<T, &T::height>(factory, "height", 4);
    hstd::ext::unidata::describe_field<T, &T::layoutOptions>(factory, "layoutOptions", 5);
    hstd::ext::unidata::describe_field<T, &T::children>(factory, "children", 6);
    hstd::ext::unidata::describe_field<T, &T::edges>(factory, "edges", 7);
    hstd::ext::unidata::describe_field<T, &T::ports>(factory, "ports", 8);
    hstd::ext::unidata::describe_field<T, &T::labels>(factory, "labels", 9);
  }
  {
    using T = hstd::ext::graph::elk::ElkLayoutAlgorithmPayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::x>(factory, "x", 0);
    hstd::ext::unidata::describe_field<T, &T::y>(factory, "y", 1);
    hstd::ext::unidata::describe_field<T, &T::width>(factory, "width", 2);
    hstd::ext::unidata::describe_field<T, &T::height>(factory, "height", 3);
    hstd::ext::unidata::describe_field<T, &T::layoutOptions>(factory, "layoutOptions", 4);
  }
  {
    using T = hstd::ext::graph::elk::ElkPortVisualAttributePayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 0);
    hstd::ext::unidata::describe_field<T, &T::data>(factory, "data", 1);
  }
  {
    using T = hstd::ext::graph::elk::ElkPortLayoutAttributePayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 0);
    hstd::ext::unidata::describe_field<T, &T::data>(factory, "data", 1);
  }
  {
    using T = hstd::ext::graph::elk::ElkEdgeVisualAttributePayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 0);
    hstd::ext::unidata::describe_field<T, &T::data>(factory, "data", 1);
  }
  {
    using T = hstd::ext::graph::elk::ElkEdgeLayoutAttributePayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 0);
    hstd::ext::unidata::describe_field<T, &T::data>(factory, "data", 1);
  }
  {
    using T = hstd::ext::graph::elk::ElkNodeVisualAttributePayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 0);
    hstd::ext::unidata::describe_field<T, &T::data>(factory, "data", 1);
  }
  {
    using T = hstd::ext::graph::elk::ElkGroupVisualAttributePayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 0);
    hstd::ext::unidata::describe_field<T, &T::data>(factory, "data", 1);
  }
  {
    using T = hstd::ext::graph::elk::ElkNodeLayoutAttributePayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 0);
    hstd::ext::unidata::describe_field<T, &T::data>(factory, "data", 1);
  }
  {
    using T = hstd::ext::graph::elk::ElkGroupLayoutAttributePayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 0);
    hstd::ext::unidata::describe_field<T, &T::data>(factory, "data", 1);
  }
}

/* clang-format on */
