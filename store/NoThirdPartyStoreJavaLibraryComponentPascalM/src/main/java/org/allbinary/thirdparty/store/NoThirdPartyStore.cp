(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.thirdparty.store*)

(*jclass NoThirdPartyStore extends ThirdPartyStore*)
TYPE
  NoThirdPartyStore* = POINTER TO NoThirdPartyStoreDesc;
  NoThirdPartyStoreDesc* = EXTENSIBLE RECORD (ThirdPartyStoreDesc)
  END;
VAR
  NoThirdPartyStore__sinit: BOOLEAN;
PROCEDURE NoThirdPartyStore__clinit*();
BEGIN
    IF NoThirdPartyStore__sinit THEN RETURN END;
    NoThirdPartyStore__sinit := TRUE;
    ThirdPartyStore__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NoThirdPartyStore__clinit;
PROCEDURE NoThirdPartyStore__initFields*(this: NoThirdPartyStore);
BEGIN
END NoThirdPartyStore__initFields;
PROCEDURE NoThirdPartyStore__init_0__p*(this: NoThirdPartyStore);
BEGIN
        ThirdPartyStore__init_1__hT(this, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        NoThirdPartyStore__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END NoThirdPartyStore__init_0__p;
PROCEDURE NoThirdPartyStore__new_0__p*(): Object;
  VAR this: NoThirdPartyStore;
BEGIN
    NoThirdPartyStore__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoThirdPartyStore__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoThirdPartyStore__new_0__p;
PROCEDURE (VAR this: NoThirdPartyStoreDesc) m_authorize_1__pO_rV*(l_clientInformationInterface: Object), EXTENSIBLE;
BEGIN
        NoThirdPartyStore__u_setAuthorized_1__hZ(this.jself, TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_authorize_1__pO_rV;

