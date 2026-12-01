(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input*)

(*jclass AllBinarySensor extends Object implements AllBinarySensorListener*)
TYPE
  AllBinarySensor* = POINTER TO AllBinarySensorDesc;
  AllBinarySensorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
  END;
VAR
  AllBinarySensor__sinit: BOOLEAN;
  AllBinarySensor__sv_NULL_ALLBINARY_SENSOR*: Object;
  AllBinarySensor__sv_max*: INTEGER;
PROCEDURE AllBinarySensor__sget_NULL_ALLBINARY_SENSOR*(): Object; BEGIN AllBinarySensor__clinit(); RETURN AllBinarySensor__sv_NULL_ALLBINARY_SENSOR END AllBinarySensor__sget_NULL_ALLBINARY_SENSOR;
PROCEDURE AllBinarySensor__sset_NULL_ALLBINARY_SENSOR*(v: Object): Object; BEGIN AllBinarySensor__clinit(); AllBinarySensor__sv_NULL_ALLBINARY_SENSOR := v; RETURN v END AllBinarySensor__sset_NULL_ALLBINARY_SENSOR;
PROCEDURE AllBinarySensor__sget_max*(): INTEGER; BEGIN AllBinarySensor__clinit(); RETURN AllBinarySensor__sv_max END AllBinarySensor__sget_max;
PROCEDURE AllBinarySensor__sset_max*(v: INTEGER): INTEGER; BEGIN AllBinarySensor__clinit(); AllBinarySensor__sv_max := v; RETURN v END AllBinarySensor__sset_max;
PROCEDURE AllBinarySensor__clinit*();
BEGIN
    IF AllBinarySensor__sinit THEN RETURN END;
    AllBinarySensor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AllBinarySensor__sv_NULL_ALLBINARY_SENSOR := AllBinarySensor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    AllBinarySensor__sv_max := 100;
END AllBinarySensor__clinit;
PROCEDURE AllBinarySensor__initFields*(this: AllBinarySensor);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AllBinarySensor__initFields;
PROCEDURE AllBinarySensor__init_0__p*(this: AllBinarySensor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllBinarySensor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AllBinarySensor__init_0__p;
PROCEDURE AllBinarySensor__new_0__p*(): Object;
  VAR this: AllBinarySensor;
BEGIN
    AllBinarySensor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinarySensor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinarySensor__new_0__p;
PROCEDURE (VAR this: AllBinarySensorDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_init_0__p_rV;
PROCEDURE (VAR this: AllBinarySensorDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_update_0__p_rV;
PROCEDURE AllBinarySensor__s_setMax_1__pI*(l_max: INTEGER);
BEGIN
    AllBinarySensor__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jr_setget(AllBinarySensor__sget_max(), l_max);
        IF jr_exc # NIL THEN RETURN END;
END AllBinarySensor__s_setMax_1__pI;
PROCEDURE AllBinarySensor__s_getMax_0__p*(): INTEGER;
BEGIN
    AllBinarySensor__clinit();
    IF jr_exc # NIL THEN RETURN 0 END;
        RETURN AllBinarySensor__sget_max();
    RETURN 0;
END AllBinarySensor__s_getMax_0__p;
PROCEDURE (VAR this: AllBinarySensorDesc) m_getId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN AllBinarySensor__s_getMax_0__h();
    RETURN 0;
END m_getId_0__p_rI;
PROCEDURE (VAR this: AllBinarySensorDesc) m_shutdown_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("shutdown"));
        IF jr_exc # NIL THEN RETURN END;
END m_shutdown_0__p_rV;
PROCEDURE (VAR this: AllBinarySensorDesc) m_onSensorChange_0__p_rV*(), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onSensorChange_0__p_rV;

