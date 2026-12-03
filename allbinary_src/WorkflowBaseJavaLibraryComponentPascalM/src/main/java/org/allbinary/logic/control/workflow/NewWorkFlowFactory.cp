(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.control.workflow*)

(*jclass NewWorkFlowFactory extends Object*)
TYPE
  NewWorkFlowFactory* = POINTER TO NewWorkFlowFactoryDesc;
  NewWorkFlowFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  NewWorkFlowFactory__sinit: BOOLEAN;
  NewWorkFlowFactory__sv_instance*: Object;
PROCEDURE NewWorkFlowFactory__sget_instance*(): Object; BEGIN NewWorkFlowFactory__clinit(); RETURN NewWorkFlowFactory__sv_instance END NewWorkFlowFactory__sget_instance;
PROCEDURE NewWorkFlowFactory__sset_instance*(v: Object): Object; BEGIN NewWorkFlowFactory__clinit(); NewWorkFlowFactory__sv_instance := v; RETURN v END NewWorkFlowFactory__sset_instance;
PROCEDURE NewWorkFlowFactory__clinit*();
BEGIN
    IF NewWorkFlowFactory__sinit THEN RETURN END;
    NewWorkFlowFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NewWorkFlowFactory__sv_instance := NewWorkFlowFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NewWorkFlowFactory__clinit;
PROCEDURE NewWorkFlowFactory__initFields*(this: NewWorkFlowFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NewWorkFlowFactory__initFields;
PROCEDURE NewWorkFlowFactory__s_getInstance_0__p*(): Object;
BEGIN
    NewWorkFlowFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NewWorkFlowFactory__sget_instance();
    RETURN NIL;
END NewWorkFlowFactory__s_getInstance_0__p;
PROCEDURE NewWorkFlowFactory__init_0__p*(this: NewWorkFlowFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NewWorkFlowFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NewWorkFlowFactory__init_0__p;
PROCEDURE NewWorkFlowFactory__new_0__p*(): Object;
  VAR this: NewWorkFlowFactory;
BEGIN
    NewWorkFlowFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NewWorkFlowFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NewWorkFlowFactory__new_0__p;
PROCEDURE (VAR this: NewWorkFlowFactoryDesc) m_getInstance_3__pOOO_rO*(l_abeClientInformation: Object; l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_className: Object;
    l_params: JObjArray;
    l_classes: JObjArray;
    l_anyType: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N70541: Object;
    jexc_N70541: Object;
    jtbrk_N70541: BOOLEAN;
    jtcont_N70541: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70541();
  BEGIN
            l_className := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, DynamicObjectData__sget_NAME()));
            IF jr_exc # NIL THEN RETURN END;
            l_params := jr_newObjArray(2);
            IF jr_exc # NIL THEN RETURN END;
            l_classes := jr_newObjArray(2);
            IF jr_exc # NIL THEN RETURN END;
            l_classes.a[0] := jr_classOf(l_hashMap);
            IF jr_exc # NIL THEN RETURN END;
            l_classes.a[1] := jm_getClass_2__hOT__cAbeFactory(AbeFactory__s_getInstance_0__h(), l_abeClientInformation, jr_str("javax.servlet.jsp.PageContext"));
            IF jr_exc # NIL THEN RETURN END;
            l_params.a[0] := l_hashMap;
            l_params.a[1] := l_pageContext;
            l_anyType := jm_getInstance_4__hOTAOAO__cAbeFactory(AbeFactory__s_getInstance_0__h(), l_abeClientInformation, l_className, l_classes, l_params);
            IF jr_exc # NIL THEN RETURN END;
            jretv := jcast_WorkFlowInterface(WorkFlowWrapper__new_1__hO(l_anyType)); jret := TRUE; RETURN;
  END jtry_N70541;
BEGIN
        jtbrk_N70541 := FALSE; jtcont_N70541 := FALSE; jres_N70541 := NIL;
        jtry_N70541(); jres_N70541 := jr_takeExc();
        IF jres_N70541 # NIL THEN
            jexc_N70541 := jr_excObj(jres_N70541);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N70541) THEN
                l_e := jexc_N70541;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("getInstance(HashMap)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N70541) THEN
                l_e := jexc_N70541;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("getInstance(HashMap)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70541);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_3__pOOO_rO;
PROCEDURE (VAR this: NewWorkFlowFactoryDesc) m_getInstance_2__pOT_rO*(l_abeClientInformation: Object; l_className: Object): Object, EXTENSIBLE;
  VAR
    l_stringUtil: Object;
    l_anyType: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N71649: Object;
    jexc_N71649: Object;
    jtbrk_N71649: BOOLEAN;
    jtcont_N71649: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71649();
  BEGIN
            l_stringUtil := StringUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF ((l_className # NIL) & (jm_compareTo_1__hT__cString(l_className, jgetf_EMPTY_STRING__cStringUtil(l_stringUtil)) # 0)) THEN
                l_anyType := jm_getInstance_4__hOTNN__cAbeFactory(AbeFactory__s_getInstance_0__h(), l_abeClientInformation, l_className, NIL, NIL);
                IF jr_exc # NIL THEN RETURN END;
                jretv := jcast_WorkFlowInterface(WorkFlowWrapper__new_1__hO(l_anyType)); jret := TRUE; RETURN;
            ELSE
                jr_throw(Exception__new_1__hT(jr_str("No WorkFlow ClassName")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71649;
BEGIN
        jtbrk_N71649 := FALSE; jtcont_N71649 := FALSE; jres_N71649 := NIL;
        jtry_N71649(); jres_N71649 := jr_takeExc();
        IF jres_N71649 # NIL THEN
            jexc_N71649 := jr_excObj(jres_N71649);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N71649) THEN
                l_e := jexc_N71649;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N71649) THEN
                l_e := jexc_N71649;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N71649);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOT_rO;

