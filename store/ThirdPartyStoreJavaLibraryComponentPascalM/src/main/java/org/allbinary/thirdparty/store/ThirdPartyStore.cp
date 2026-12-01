(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.thirdparty.store*)

(*jclass ThirdPartyStore extends Object*)
TYPE
  ThirdPartyStore* = POINTER TO ThirdPartyStoreDesc;
  ThirdPartyStoreDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_authorized*: BOOLEAN;
    f_name*: Object;
  END;
VAR
  ThirdPartyStore__sinit: BOOLEAN;
PROCEDURE ThirdPartyStore__clinit*();
BEGIN
    IF ThirdPartyStore__sinit THEN RETURN END;
    ThirdPartyStore__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ThirdPartyStore__clinit;
PROCEDURE ThirdPartyStore__initFields*(this: ThirdPartyStore);
BEGIN
END ThirdPartyStore__initFields;
PROCEDURE ThirdPartyStore__init_1__pT*(this: ThirdPartyStore; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ThirdPartyStore__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
END ThirdPartyStore__init_1__pT;
PROCEDURE ThirdPartyStore__new_1__pT*(l_name: Object): Object;
  VAR this: ThirdPartyStore;
BEGIN
    ThirdPartyStore__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ThirdPartyStore__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ThirdPartyStore__new_1__pT;
PROCEDURE (VAR this: ThirdPartyStoreDesc) m_authorize_1__pO_rV*(l_clientInformationInterface: Object), EXTENSIBLE;
BEGIN
END m_authorize_1__pO_rV;
PROCEDURE (VAR this: ThirdPartyStoreDesc) m_isAuthorized_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_authorized;
    RETURN FALSE;
END m_isAuthorized_0__p_rZ;
PROCEDURE (VAR this: ThirdPartyStoreDesc) m_setAuthorized_1__pZ_rV*(l_authorized: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_authorized := l_authorized;
END m_setAuthorized_1__pZ_rV;
PROCEDURE (VAR this: ThirdPartyStoreDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;

