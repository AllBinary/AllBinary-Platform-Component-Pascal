(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass CustomLoaderTag extends CustomTagSupport*)
TYPE
  CustomLoaderTag* = POINTER TO CustomLoaderTagDesc;
  CustomLoaderTagDesc* = EXTENSIBLE RECORD (CustomTagSupportDesc)
    f_logUtil*: Object;
    f_command*: Object;
    f_webappPath*: Object;
    f_propertiesHashMap*: Object;
  END;
VAR
  CustomLoaderTag__sinit: BOOLEAN;
PROCEDURE CustomLoaderTag__clinit*();
BEGIN
    IF CustomLoaderTag__sinit THEN RETURN END;
    CustomLoaderTag__sinit := TRUE;
    CustomTagSupport__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CustomLoaderTag__clinit;
PROCEDURE CustomLoaderTag__initFields*(this: CustomLoaderTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CustomLoaderTag__initFields;
PROCEDURE CustomLoaderTag__init_0__p*(this: CustomLoaderTag);
BEGIN
    CustomTagSupport__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CustomLoaderTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CustomLoaderTag__init_0__p;
PROCEDURE CustomLoaderTag__new_0__p*(): Object;
  VAR this: CustomLoaderTag;
BEGIN
    CustomLoaderTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomLoaderTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomLoaderTag__new_0__p;
PROCEDURE (VAR this: CustomLoaderTagDesc) m_setCommand_1__pT_rV*(l_command: Object), EXTENSIBLE;
BEGIN
        this.f_command := l_command;
END m_setCommand_1__pT_rV;
PROCEDURE (VAR this: CustomLoaderTagDesc) m_setWebappPath_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_webappPath := l_value;
END m_setWebappPath_1__pT_rV;
PROCEDURE (VAR this: CustomLoaderTagDesc) m_setCustomLoaderWebappPath_0__p_rV*(), EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_helperClass: Object;
    l_methodParams: JObjArray;
    l_methodArgs: JObjArray;
    l_setMethod: Object;
    l_e: Object;
    jres_N72781: Object;
    jexc_N72781: Object;
    jtbrk_N72781: BOOLEAN;
    jtcont_N72781: BOOLEAN;
  PROCEDURE jtry_N72781();
  BEGIN
            l_anyType := jm_getInstance_2__hOU__cCustomLoaderHelperFactory(CustomLoaderHelperFactory__new_0__h(), this.f_propertiesHashMap, CustomLoaderTag__uget_pageContext(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_helperClass := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_methodParams := jr_putObj(jr_newObjArray(1), 0, jr_classOf(this.f_webappPath));
            IF jr_exc # NIL THEN RETURN END;
            l_methodArgs := jr_putObj(jr_newObjArray(1), 0, this.f_webappPath);
            IF jr_exc # NIL THEN RETURN END;
            l_setMethod := jm_getMethod_2__hTAO__cClass(l_helperClass, jr_str("setWebappPath"), l_methodParams);
            IF jr_exc # NIL THEN RETURN END;
            jm_invoke_2__hOAO__cMethod(l_setMethod, l_anyType, l_methodArgs);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72781;
BEGIN
        jtbrk_N72781 := FALSE; jtcont_N72781 := FALSE; jres_N72781 := NIL;
        jtry_N72781(); jres_N72781 := jr_takeExc();
        IF jres_N72781 # NIL THEN
            jexc_N72781 := jr_excObj(jres_N72781);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_LicensingException(jexc_N72781) THEN
                l_e := jexc_N72781;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSIF jisa_Exception(jexc_N72781) THEN
                l_e := jexc_N72781;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("setCustomLoaderWebappPath()"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N72781);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setCustomLoaderWebappPath_0__p_rV;
PROCEDURE (VAR this: CustomLoaderTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N73338: Object;
    jexc_N73338: Object;
    jtbrk_N73338: BOOLEAN;
    jtcont_N73338: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N73338();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_DO_START_TAG__cTagStrings(CustomLoaderTag__uget_tagStrings(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_command # NIL) THEN
                this.f_propertiesHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_compareTo_1__hT__cString(this.f_command, GLOBALS2__sget_SET()) = 0) THEN
                    CustomLoaderTag__u_setCustomLoaderWebappPath_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := CustomLoaderTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
  END jtry_N73338;
BEGIN
        jtbrk_N73338 := FALSE; jtcont_N73338 := FALSE; jres_N73338 := NIL;
        jtry_N73338(); jres_N73338 := jr_takeExc();
        IF jres_N73338 # NIL THEN
            jexc_N73338 := jr_excObj(jres_N73338);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N73338) THEN
                l_e := jexc_N73338;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN CustomLoaderTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N73338) THEN
                l_e := jexc_N73338;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN CustomLoaderTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N73338);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

