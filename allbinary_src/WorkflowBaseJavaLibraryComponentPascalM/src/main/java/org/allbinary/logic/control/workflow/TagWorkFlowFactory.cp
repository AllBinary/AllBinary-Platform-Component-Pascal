(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.control.workflow*)

(*jclass TagWorkFlowFactory extends Object*)
TYPE
  TagWorkFlowFactory* = POINTER TO TagWorkFlowFactoryDesc;
  TagWorkFlowFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  TagWorkFlowFactory__sinit: BOOLEAN;
  TagWorkFlowFactory__sv_instance*: Object;
PROCEDURE TagWorkFlowFactory__sget_instance*(): Object; BEGIN TagWorkFlowFactory__clinit(); RETURN TagWorkFlowFactory__sv_instance END TagWorkFlowFactory__sget_instance;
PROCEDURE TagWorkFlowFactory__sset_instance*(v: Object): Object; BEGIN TagWorkFlowFactory__clinit(); TagWorkFlowFactory__sv_instance := v; RETURN v END TagWorkFlowFactory__sset_instance;
PROCEDURE TagWorkFlowFactory__clinit*();
BEGIN
    IF TagWorkFlowFactory__sinit THEN RETURN END;
    TagWorkFlowFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TagWorkFlowFactory__sv_instance := TagWorkFlowFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TagWorkFlowFactory__clinit;
PROCEDURE TagWorkFlowFactory__initFields*(this: TagWorkFlowFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TagWorkFlowFactory__initFields;
PROCEDURE TagWorkFlowFactory__s_getInstance_0__p*(): Object;
BEGIN
    TagWorkFlowFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TagWorkFlowFactory__sget_instance();
    RETURN NIL;
END TagWorkFlowFactory__s_getInstance_0__p;
PROCEDURE TagWorkFlowFactory__init_0__p*(this: TagWorkFlowFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TagWorkFlowFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TagWorkFlowFactory__init_0__p;
PROCEDURE TagWorkFlowFactory__new_0__p*(): Object;
  VAR this: TagWorkFlowFactory;
BEGIN
    TagWorkFlowFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TagWorkFlowFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TagWorkFlowFactory__new_0__p;
PROCEDURE (VAR this: TagWorkFlowFactoryDesc) m_getInstance_3__pOOO_rO*(l_abeClientInformation: Object; l_propertiesHashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_workFlowClassName: Object;
    l_params: JObjArray;
    l_classes: JObjArray;
    l_stringBuffer: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N70409: Object;
    jexc_N70409: Object;
    jtbrk_N70409: BOOLEAN;
    jtcont_N70409: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70409();
  BEGIN
            l_workFlowClassName := jcast_String(jm_get_1__hT__cHashMap(l_propertiesHashMap, DynamicObjectData__sget_NAME()));
            IF jr_exc # NIL THEN RETURN END;
            l_params := jr_newObjArray(2);
            IF jr_exc # NIL THEN RETURN END;
            l_classes := jr_newObjArray(2);
            IF jr_exc # NIL THEN RETURN END;
            l_classes.a[0] := jr_classOf(l_propertiesHashMap);
            IF jr_exc # NIL THEN RETURN END;
            l_classes.a[1] := jm_getClass_2__hOT__cAbeFactory(AbeFactory__s_getInstance_0__h(), l_abeClientInformation, jr_str("javax.servlet.jsp.PageContext"));
            IF jr_exc # NIL THEN RETURN END;
            l_params.a[0] := l_propertiesHashMap;
            l_params.a[1] := l_pageContext;
            jretv := jcast_WorkFlowInterface(jm_getInstance_4__hOTAOAO__cAbeFactory(AbeFactory__s_getInstance_0__h(), l_abeClientInformation, l_workFlowClassName, l_classes, l_params)); jret := TRUE; RETURN;
  END jtry_N70409;
BEGIN
        jtbrk_N70409 := FALSE; jtcont_N70409 := FALSE; jres_N70409 := NIL;
        jtry_N70409(); jres_N70409 := jr_takeExc();
        IF jres_N70409 # NIL THEN
            jexc_N70409 := jr_excObj(jres_N70409);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N70409) THEN
                l_e := jexc_N70409;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_workFlowClassName := jcast_String(jm_get_1__hT__cHashMap(l_propertiesHashMap, DynamicObjectData__sget_NAME()));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Failed To Get Instance: "));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_workFlowClassName);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("->"));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h(jr_classOf(TagWorkFlowFactory__sget_instance())));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N70409) THEN
                l_e := jexc_N70409;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_workFlowClassName := jcast_String(jm_get_1__hT__cHashMap(l_propertiesHashMap, DynamicObjectData__sget_NAME()));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Failed To Get Instance: "));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_workFlowClassName);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("->"));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h(jr_classOf(TagWorkFlowFactory__sget_instance())));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70409);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_3__pOOO_rO;

