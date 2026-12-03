(* Generated Code Do Not Modify *)
(*jpackage tags*)

(*jclass TransformTag extends TransformInfoTag*)
TYPE
  TransformTag* = POINTER TO TransformTagDesc;
  TransformTagDesc* = EXTENSIBLE RECORD (TransformInfoTagDesc)
    f_logUtil*: Object;
  END;
VAR
  TransformTag__sinit: BOOLEAN;
PROCEDURE TransformTag__clinit*();
BEGIN
    IF TransformTag__sinit THEN RETURN END;
    TransformTag__sinit := TRUE;
    TransformInfoTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformTag__clinit;
PROCEDURE TransformTag__initFields*(this: TransformTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformTag__initFields;
PROCEDURE TransformTag__init_0__p*(this: TransformTag);
BEGIN
        TransformInfoTag__init_1__hO(this, ViewHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        TransformTag__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END TransformTag__init_0__p;
PROCEDURE TransformTag__new_0__p*(): Object;
  VAR this: TransformTag;
BEGIN
    TransformTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformTag__new_0__p;
PROCEDURE TransformTag__init_1__pO*(this: TransformTag; l_tagHelperFactoryInterface: Object);
BEGIN
        TransformInfoTag__init_1__hO(this, l_tagHelperFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        TransformTag__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END TransformTag__init_1__pO;
PROCEDURE TransformTag__new_1__pO*(l_tagHelperFactoryInterface: Object): Object;
  VAR this: TransformTag;
BEGIN
    TransformTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformTag__init_1__pO(this, l_tagHelperFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformTag__new_1__pO;
PROCEDURE (VAR this: TransformTagDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_result: Object;
    l_e: Object;
    jres_N69557: Object;
    jexc_N69557: Object;
    jtbrk_N69557: BOOLEAN;
    jtcont_N69557: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69557();
  BEGIN
            l_result := jcast_String(jm_invoke_2__hON(jm_getMethod_2__hTN__cClass(jr_classOf(TransformTag__u_getHelper_0__h(this.jself)), jr_str("view"), NIL), TransformTag__u_getHelper_0__h(this.jself), NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N69557;
BEGIN
        jtbrk_N69557 := FALSE; jtcont_N69557 := FALSE; jres_N69557 := NIL;
        jtry_N69557(); jres_N69557 := jr_takeExc();
        IF jres_N69557 # NIL THEN
            jexc_N69557 := jr_excObj(jres_N69557);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69557) THEN
                l_e := jexc_N69557;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N69557);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;
PROCEDURE (VAR this: TransformTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N69887: Object;
    jexc_N69887: Object;
    jtbrk_N69887: BOOLEAN;
    jtcont_N69887: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N69887();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_strx("Creating with: \n"), jm_toString_0__h__cHashMap(TransformTag__u_getPropertiesHashMap_0__h(this.jself))), this.jself, jgetf_DO_START_TAG__cTagStrings(TransformTag__uget_tagStrings(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("ViewTag Start For: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, TransformTag__u_getName_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nViewFile: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, TransformTag__u_getObjectFile_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_DO_START_TAG__cTagStrings(TransformTag__uget_tagStrings(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            TransformTag__u_setHelper_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_print_1__hO(jm_getOut_0__h(TransformTag__uget_pageContext(this.jself)), TransformTag__u_view_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Tag End"), this.jself, jgetf_DO_START_TAG__cTagStrings(TransformTag__uget_tagStrings(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TransformTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
  END jtry_N69887;
BEGIN
        jtbrk_N69887 := FALSE; jtcont_N69887 := FALSE; jres_N69887 := NIL;
        jtry_N69887(); jres_N69887 := jr_takeExc();
        IF jres_N69887 # NIL THEN
            jexc_N69887 := jr_excObj(jres_N69887);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N69887) THEN
                l_e := jexc_N69887;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN TransformTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N69887) THEN
                l_e := jexc_N69887;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN TransformTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N69887);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

