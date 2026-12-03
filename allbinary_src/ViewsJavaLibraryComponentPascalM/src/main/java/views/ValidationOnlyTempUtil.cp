(* Generated Code Do Not Modify *)
(*jpackage views*)

(*jclass ValidationOnlyTempUtil extends Object*)
TYPE
  ValidationOnlyTempUtil* = POINTER TO ValidationOnlyTempUtilDesc;
  ValidationOnlyTempUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  ValidationOnlyTempUtil__sinit: BOOLEAN;
  ValidationOnlyTempUtil__sv_instance*: Object;
PROCEDURE ValidationOnlyTempUtil__sget_instance*(): Object; BEGIN ValidationOnlyTempUtil__clinit(); RETURN ValidationOnlyTempUtil__sv_instance END ValidationOnlyTempUtil__sget_instance;
PROCEDURE ValidationOnlyTempUtil__sset_instance*(v: Object): Object; BEGIN ValidationOnlyTempUtil__clinit(); ValidationOnlyTempUtil__sv_instance := v; RETURN v END ValidationOnlyTempUtil__sset_instance;
PROCEDURE ValidationOnlyTempUtil__clinit*();
BEGIN
    IF ValidationOnlyTempUtil__sinit THEN RETURN END;
    ValidationOnlyTempUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ValidationOnlyTempUtil__sv_instance := ValidationOnlyTempUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ValidationOnlyTempUtil__clinit;
PROCEDURE ValidationOnlyTempUtil__initFields*(this: ValidationOnlyTempUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ValidationOnlyTempUtil__initFields;
PROCEDURE ValidationOnlyTempUtil__s_getInstance_0__p*(): Object;
BEGIN
    ValidationOnlyTempUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ValidationOnlyTempUtil__sget_instance();
    RETURN NIL;
END ValidationOnlyTempUtil__s_getInstance_0__p;
PROCEDURE ValidationOnlyTempUtil__init_0__p*(this: ValidationOnlyTempUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ValidationOnlyTempUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ValidationOnlyTempUtil__init_0__p;
PROCEDURE ValidationOnlyTempUtil__new_0__p*(): Object;
  VAR this: ValidationOnlyTempUtil;
BEGIN
    ValidationOnlyTempUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ValidationOnlyTempUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ValidationOnlyTempUtil__new_0__p;
PROCEDURE (VAR this: ValidationOnlyTempUtilDesc) m_view_1__pO_rT*(l_validationComponentInterface: Object): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N69146: Object;
    jexc_N69146: Object;
    jtbrk_N69146: BOOLEAN;
    jtcont_N69146: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69146();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("View Name: "), jm_getName_0__h(jm_getTransformInfoInterface_0__h__cValidationComponentInterface(l_validationComponentInterface))), this.jself, jr_str("view()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()); jret := TRUE; RETURN;
  END jtry_N69146;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N69146 := FALSE; jtcont_N69146 := FALSE; jres_N69146 := NIL;
        jtry_N69146(); jres_N69146 := jr_takeExc();
        IF jres_N69146 # NIL THEN
            jexc_N69146 := jr_excObj(jres_N69146);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69146) THEN
                l_e := jexc_N69146;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N69146);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_1__pO_rT;

