(* Generated Code Do Not Modify *)
(*jpackage tags.generic*)

(*jclass GenericViewTag extends TransformTag*)
TYPE
  GenericViewTag* = POINTER TO GenericViewTagDesc;
  GenericViewTagDesc* = EXTENSIBLE RECORD (TransformTagDesc)
    f_logUtil*: Object;
    f_output*: Object;
    f_file*: Object;
  END;
VAR
  GenericViewTag__sinit: BOOLEAN;
PROCEDURE GenericViewTag__clinit*();
BEGIN
    IF GenericViewTag__sinit THEN RETURN END;
    GenericViewTag__sinit := TRUE;
    TransformTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GenericViewTag__clinit;
PROCEDURE GenericViewTag__initFields*(this: GenericViewTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GenericViewTag__initFields;
PROCEDURE GenericViewTag__init_0__p*(this: GenericViewTag);
BEGIN
    TransformTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericViewTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END GenericViewTag__init_0__p;
PROCEDURE GenericViewTag__new_0__p*(): Object;
  VAR this: GenericViewTag;
BEGIN
    GenericViewTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericViewTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericViewTag__new_0__p;
PROCEDURE (VAR this: GenericViewTagDesc) m_setOutput_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_output := l_value;
        jm_put_2__hTT__cHashMap(GenericViewTag__u_getPropertiesHashMap_0__h(this.jself), jgetf_NAME__cInputOutputTypeData(InputOutputTypeData__s_getInstance_0__h()), this.f_output);
        IF jr_exc # NIL THEN RETURN END;
END m_setOutput_1__pT_rV;
PROCEDURE (VAR this: GenericViewTagDesc) m_setFile_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_file := l_value;
        jm_put_2__hTT__cHashMap(GenericViewTag__u_getPropertiesHashMap_0__h(this.jself), jgetf_FILE__cInputOutputTypeData(InputOutputTypeData__s_getInstance_0__h()), this.f_file);
        IF jr_exc # NIL THEN RETURN END;
END m_setFile_1__pT_rV;

