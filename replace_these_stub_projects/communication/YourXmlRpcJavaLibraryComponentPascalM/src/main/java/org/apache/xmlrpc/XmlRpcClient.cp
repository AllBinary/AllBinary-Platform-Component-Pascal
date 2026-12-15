(* Generated Code Do Not Modify *)
(*jpackage org.apache.xmlrpc*)

(*jclass XmlRpcClient extends Object implements XmlRpcHandler*)
TYPE
  XmlRpcClient* = POINTER TO XmlRpcClientDesc;
  XmlRpcClientDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_url*: Object;
  END;
VAR
  XmlRpcClient__sinit: BOOLEAN;
PROCEDURE XmlRpcClient__clinit*();
BEGIN
    IF XmlRpcClient__sinit THEN RETURN END;
    XmlRpcClient__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END XmlRpcClient__clinit;
PROCEDURE XmlRpcClient__initFields*(this: XmlRpcClient);
BEGIN
END XmlRpcClient__initFields;
PROCEDURE XmlRpcClient__init_1__pT*(this: XmlRpcClient; l_url_j1: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    XmlRpcClient__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_url := URL__new_1__hT(l_url_j1);
        IF jr_exc # NIL THEN RETURN END;
END XmlRpcClient__init_1__pT;
PROCEDURE XmlRpcClient__new_1__pT*(l_url_j1: Object): Object;
  VAR this: XmlRpcClient;
BEGIN
    XmlRpcClient__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    XmlRpcClient__init_1__pT(this, l_url_j1);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END XmlRpcClient__new_1__pT;
PROCEDURE (VAR this: XmlRpcClientDesc) m_getURL_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_url;
    RETURN NIL;
END m_getURL_0__p_rO;
PROCEDURE (VAR this: XmlRpcClientDesc) m_setBasicAuthentication_2__pTT_rV*(l_user: Object; l_password: Object), EXTENSIBLE;
BEGIN
END m_setBasicAuthentication_2__pTT_rV;
PROCEDURE (VAR this: XmlRpcClientDesc) m_execute_2__pTO_rO*(l_method: Object; l_params: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    RETURN NIL;
END m_execute_2__pTO_rO;
PROCEDURE (VAR this: XmlRpcClientDesc) m_executeWithCrypt_3__pTOO_rO*(l_method: Object; l_params: Object; l_cryptInterface: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    RETURN NIL;
END m_executeWithCrypt_3__pTOO_rO;

