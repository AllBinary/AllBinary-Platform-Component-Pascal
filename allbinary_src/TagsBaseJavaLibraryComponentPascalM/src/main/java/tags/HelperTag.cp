(* Generated Code Do Not Modify *)
(*jpackage tags*)

(*jclass HelperTag extends PropertiesTag*)
TYPE
  HelperTag* = POINTER TO HelperTagDesc;
  HelperTagDesc* = EXTENSIBLE RECORD (PropertiesTagDesc)
    f_logUtil*: Object;
    f_tagHelperFactoryInterface*: Object;
    f_anyType*: Object;
  END;
VAR
  HelperTag__sinit: BOOLEAN;
PROCEDURE HelperTag__clinit*();
BEGIN
    IF HelperTag__sinit THEN RETURN END;
    HelperTag__sinit := TRUE;
    PropertiesTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HelperTag__clinit;
PROCEDURE HelperTag__initFields*(this: HelperTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HelperTag__initFields;
PROCEDURE HelperTag__init_1__pO*(this: HelperTag; l_tagHelperFactoryInterface: Object);
BEGIN
    PropertiesTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HelperTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_tagHelperFactoryInterface := l_tagHelperFactoryInterface;
END HelperTag__init_1__pO;
PROCEDURE HelperTag__new_1__pO*(l_tagHelperFactoryInterface: Object): Object;
  VAR this: HelperTag;
BEGIN
    HelperTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HelperTag__init_1__pO(this, l_tagHelperFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HelperTag__new_1__pO;
PROCEDURE (VAR this: HelperTagDesc) m_setHelper_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (this.f_anyType = NIL) THEN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_strx("Creating TagHelper with: \n"), jm_toString_0__h__cHashMap(HelperTag__u_getPropertiesHashMap_0__h(this.jself))), this.jself, jr_str("doStartTag"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            this.f_anyType := jm_getInstance_2__hOU__cTagHelperFactoryInterface(this.f_tagHelperFactoryInterface, HelperTag__u_getPropertiesHashMap_0__h(this.jself), this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setHelper_0__p_rV;
PROCEDURE (VAR this: HelperTagDesc) m_getHelper_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_anyType;
    RETURN NIL;
END m_getHelper_0__p_rO;
PROCEDURE (VAR this: HelperTagDesc) m_doEndTag_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Tag Ended"), this.jself, jr_str("doEndTag"));
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        this.f_anyType := NIL;
        RETURN HelperTag__super_doEndTag_0__h(this.jself);
    RETURN 0;
END m_doEndTag_0__p_rI;

