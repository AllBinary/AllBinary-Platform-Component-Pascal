(* Generated Code Do Not Modify *)
(*jpackage org.apache.xmlrpc*)

(*jclass NullXmlRpcHandler extends Object implements XmlRpcHandler*)
TYPE
  NullXmlRpcHandler* = POINTER TO NullXmlRpcHandlerDesc;
  NullXmlRpcHandlerDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullXmlRpcHandler__sinit: BOOLEAN;
  NullXmlRpcHandler__sv_NULL_XML_RPC_HANDLER*: Object;
PROCEDURE NullXmlRpcHandler__sget_NULL_XML_RPC_HANDLER*(): Object; BEGIN NullXmlRpcHandler__clinit(); RETURN NullXmlRpcHandler__sv_NULL_XML_RPC_HANDLER END NullXmlRpcHandler__sget_NULL_XML_RPC_HANDLER;
PROCEDURE NullXmlRpcHandler__sset_NULL_XML_RPC_HANDLER*(v: Object): Object; BEGIN NullXmlRpcHandler__clinit(); NullXmlRpcHandler__sv_NULL_XML_RPC_HANDLER := v; RETURN v END NullXmlRpcHandler__sset_NULL_XML_RPC_HANDLER;
PROCEDURE NullXmlRpcHandler__clinit*();
BEGIN
    IF NullXmlRpcHandler__sinit THEN RETURN END;
    NullXmlRpcHandler__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullXmlRpcHandler__sv_NULL_XML_RPC_HANDLER := NullXmlRpcHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullXmlRpcHandler__clinit;
PROCEDURE NullXmlRpcHandler__initFields*(this: NullXmlRpcHandler);
BEGIN
END NullXmlRpcHandler__initFields;
PROCEDURE NullXmlRpcHandler__init_0__p*(this: NullXmlRpcHandler);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullXmlRpcHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullXmlRpcHandler__init_0__p;
PROCEDURE NullXmlRpcHandler__new_0__p*(): Object;
  VAR this: NullXmlRpcHandler;
BEGIN
    NullXmlRpcHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullXmlRpcHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullXmlRpcHandler__new_0__p;
PROCEDURE (VAR this: NullXmlRpcHandlerDesc) m_execute_2__pTO_rO*(l_method: Object; l_params: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    RETURN NIL;
END m_execute_2__pTO_rO;

