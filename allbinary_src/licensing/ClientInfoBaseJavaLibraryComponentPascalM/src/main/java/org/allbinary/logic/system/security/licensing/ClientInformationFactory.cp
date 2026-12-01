(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass ClientInformationFactory extends Object*)
TYPE
  ClientInformationFactory* = POINTER TO ClientInformationFactoryDesc;
  ClientInformationFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ClientInformationFactory__sinit: BOOLEAN;
PROCEDURE ClientInformationFactory__clinit*();
BEGIN
    IF ClientInformationFactory__sinit THEN RETURN END;
    ClientInformationFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ClientInformationFactory__clinit;
PROCEDURE ClientInformationFactory__initFields*(this: ClientInformationFactory);
BEGIN
END ClientInformationFactory__initFields;
PROCEDURE ClientInformationFactory__init_0__p*(this: ClientInformationFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ClientInformationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ClientInformationFactory__init_0__p;
PROCEDURE ClientInformationFactory__new_0__p*(): Object;
  VAR this: ClientInformationFactory;
BEGIN
    ClientInformationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ClientInformationFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ClientInformationFactory__new_0__p;
PROCEDURE (VAR this: ClientInformationFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_stringUtil: Object;
BEGIN
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putF_3__hTOT__cLogUtil(l_logUtil, jgetf_NOT_IMPLEMENTED__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ClientInformation__new_4__hTTTT(jgetf_NULL_STRING__cStringUtil(l_stringUtil), jgetf_NULL_STRING__cStringUtil(l_stringUtil), jgetf_NULL_STRING__cStringUtil(l_stringUtil), jgetf_NULL_STRING__cStringUtil(l_stringUtil));
    RETURN NIL;
END m_getInstance_0__p_rO;

