(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.os*)

(*jclass GenericOperatingSystem extends Object implements OperatingSystemInterface*)
TYPE
  GenericOperatingSystem* = POINTER TO GenericOperatingSystemDesc;
  GenericOperatingSystemDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_osName*: Object;
    f_osArch*: Object;
    f_osVersion*: Object;
    f_characterSet*: Object;
    f_scalable*: BOOLEAN;
  END;
VAR
  GenericOperatingSystem__sinit: BOOLEAN;
PROCEDURE GenericOperatingSystem__clinit*();
BEGIN
    IF GenericOperatingSystem__sinit THEN RETURN END;
    GenericOperatingSystem__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GenericOperatingSystem__clinit;
PROCEDURE GenericOperatingSystem__initFields*(this: GenericOperatingSystem);
BEGIN
    this.f_characterSet := CharacterSet__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_scalable := FALSE;
END GenericOperatingSystem__initFields;
PROCEDURE GenericOperatingSystem__init_0__p*(this: GenericOperatingSystem);
  VAR
    l_systemProperties: Object;
    l_stringValidationUtil: Object;
    l_EMPTY_STRING: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericOperatingSystem__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_systemProperties := SystemProperties__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_EMPTY_STRING := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, jm_getName_0__h__cSystemProperties(l_systemProperties)) THEN
            this.f_osName := l_EMPTY_STRING;
        ELSE
            this.f_osName := jm_getName_0__h__cSystemProperties(l_systemProperties);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, jm_getArch_0__h__cSystemProperties(l_systemProperties)) THEN
            this.f_osArch := l_EMPTY_STRING;
        ELSE
            this.f_osArch := jm_getArch_0__h__cSystemProperties(l_systemProperties);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, jm_getVersion_0__h__cSystemProperties(l_systemProperties)) THEN
            this.f_osVersion := l_EMPTY_STRING;
        ELSE
            this.f_osVersion := jm_getVersion_0__h__cSystemProperties(l_systemProperties);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END GenericOperatingSystem__init_0__p;
PROCEDURE GenericOperatingSystem__new_0__p*(): Object;
  VAR this: GenericOperatingSystem;
BEGIN
    GenericOperatingSystem__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericOperatingSystem__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericOperatingSystem__new_0__p;
PROCEDURE (VAR this: GenericOperatingSystemDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_osName;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: GenericOperatingSystemDesc) m_getVersion_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_osVersion;
    RETURN NIL;
END m_getVersion_0__p_rT;
PROCEDURE (VAR this: GenericOperatingSystemDesc) m_getArch_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_osArch;
    RETURN NIL;
END m_getArch_0__p_rT;
PROCEDURE (VAR this: GenericOperatingSystemDesc) m_getCharacterSet_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_characterSet;
    RETURN NIL;
END m_getCharacterSet_0__p_rO;
PROCEDURE (VAR this: GenericOperatingSystemDesc) m_isOverScan_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isOverScan_0__p_rZ;
PROCEDURE (VAR this: GenericOperatingSystemDesc) m_getOverScanXPercent_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 100;
    RETURN 0;
END m_getOverScanXPercent_0__p_rI;
PROCEDURE (VAR this: GenericOperatingSystemDesc) m_getOverScanYPercent_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 100;
    RETURN 0;
END m_getOverScanYPercent_0__p_rI;
PROCEDURE (VAR this: GenericOperatingSystemDesc) m_isScalable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_scalable;
    RETURN FALSE;
END m_isScalable_0__p_rZ;
PROCEDURE (VAR this: GenericOperatingSystemDesc) m_isAutoHide_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isAutoHide_0__p_rZ;
PROCEDURE (VAR this: GenericOperatingSystemDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_NEW_LINE: Object;
    l_osBuffer: Object;
BEGIN
        l_NEW_LINE := jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_osBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_osBuffer, jr_strx("Operating System Info: \n"));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_osBuffer, GenericOperatingSystem__u_getName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_osBuffer, l_NEW_LINE);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hO__cStringMaker(l_osBuffer, GenericOperatingSystem__u_getArch_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_osBuffer, l_NEW_LINE);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hO__cStringMaker(l_osBuffer, GenericOperatingSystem__u_getVersion_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_osBuffer, l_NEW_LINE);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_osBuffer, jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), GenericOperatingSystem__u_getCharacterSet_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_osBuffer, l_NEW_LINE);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_osBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

