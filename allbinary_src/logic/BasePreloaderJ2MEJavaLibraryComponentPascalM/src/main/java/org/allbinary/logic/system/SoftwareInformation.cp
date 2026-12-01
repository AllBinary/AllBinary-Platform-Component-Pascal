(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system*)

(*jclass SoftwareInformation extends Object*)
TYPE
  SoftwareInformation* = POINTER TO SoftwareInformationDesc;
  SoftwareInformationDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
    f_shortName*: Object;
    f_version*: Object;
  END;
VAR
  SoftwareInformation__sinit: BOOLEAN;
PROCEDURE SoftwareInformation__clinit*();
BEGIN
    IF SoftwareInformation__sinit THEN RETURN END;
    SoftwareInformation__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SoftwareInformation__clinit;
PROCEDURE SoftwareInformation__initFields*(this: SoftwareInformation);
BEGIN
END SoftwareInformation__initFields;
PROCEDURE SoftwareInformation__init_3__pTTT*(this: SoftwareInformation; l_name: Object; l_version: Object; l_shortName: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SoftwareInformation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
        this.f_version := l_version;
        this.f_shortName := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), l_shortName), KotlinUtil__s_getShortName_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END SoftwareInformation__init_3__pTTT;
PROCEDURE SoftwareInformation__new_3__pTTT*(l_name: Object; l_version: Object; l_shortName: Object): Object;
  VAR this: SoftwareInformation;
BEGIN
    SoftwareInformation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SoftwareInformation__init_3__pTTT(this, l_name, l_version, l_shortName);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SoftwareInformation__new_3__pTTT;
PROCEDURE (VAR this: SoftwareInformationDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: SoftwareInformationDesc) m_getVersion_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_version;
    RETURN NIL;
END m_getVersion_0__p_rT;
PROCEDURE (VAR this: SoftwareInformationDesc) m_toShortString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_shortName;
    RETURN NIL;
END m_toShortString_0__p_rT;
PROCEDURE (VAR this: SoftwareInformationDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_NAME: Object;
    l_VERSION: Object;
    l_stringBuffer: Object;
BEGIN
        l_NAME := jr_str("Name: ");
        IF jr_exc # NIL THEN RETURN NIL END;
        l_VERSION := jr_str("Version: ");
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_NAME);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, SoftwareInformation__u_getName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_VERSION);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hO__cStringMaker(l_stringBuffer, SoftwareInformation__u_getVersion_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

