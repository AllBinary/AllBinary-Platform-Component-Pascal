(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform*)

(*jclass TransformFactory extends Object*)
TYPE
  TransformFactory* = POINTER TO TransformFactoryDesc;
  TransformFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
  END;
VAR
  TransformFactory__sinit: BOOLEAN;
  TransformFactory__sv_instance*: Object;
PROCEDURE TransformFactory__sget_instance*(): Object; BEGIN TransformFactory__clinit(); RETURN TransformFactory__sv_instance END TransformFactory__sget_instance;
PROCEDURE TransformFactory__sset_instance*(v: Object): Object; BEGIN TransformFactory__clinit(); TransformFactory__sv_instance := v; RETURN v END TransformFactory__sset_instance;
PROCEDURE TransformFactory__clinit*();
BEGIN
    IF TransformFactory__sinit THEN RETURN END;
    TransformFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TransformFactory__sv_instance := TransformFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformFactory__clinit;
PROCEDURE TransformFactory__initFields*(this: TransformFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformFactory__initFields;
PROCEDURE TransformFactory__s_getInstance_0__p*(): Object;
BEGIN
    TransformFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TransformFactory__sget_instance();
    RETURN NIL;
END TransformFactory__s_getInstance_0__p;
PROCEDURE TransformFactory__init_0__p*(this: TransformFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TransformFactory__init_0__p;
PROCEDURE TransformFactory__new_0__p*(): Object;
  VAR this: TransformFactory;
BEGIN
    TransformFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformFactory__new_0__p;
PROCEDURE (VAR this: TransformFactoryDesc) m_getInstance_3__pOTO_rO*(l_abeClientInformation: Object; l_viewName: Object; l_ownerTransformInfoInterface: Object): Object, EXTENSIBLE;
  VAR
    l_ownerTransformInfoHttpInterface: Object;
    l_transformInfoEntity: Object;
    l_transformInfoInterface: Object;
    l_anyType: Object;
    l_e: Object;
    jres_N73957: Object;
    jexc_N73957: Object;
    jtbrk_N73957: BOOLEAN;
    jtcont_N73957: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73957();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Creating Transform: "), l_viewName), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_ownerTransformInfoHttpInterface := jcast_TransformInfoHttpInterface(l_ownerTransformInfoInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_transformInfoEntity := TransformInfoEntityBuilder__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_transformInfoInterface := jm_get_3__hTOO__cTransformInfoEntity(l_transformInfoEntity, l_viewName, jm_getPropertiesHashMap_0__h__cTransformInfoHttpInterface(l_ownerTransformInfoHttpInterface), jm_getPageContext_0__h__cTransformInfoHttpInterface(l_ownerTransformInfoHttpInterface));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_transformInfoInterface = NIL) THEN
                jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Such View In DB: "), l_viewName)));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_setChild_0__h__cTransformInfoInterface(l_transformInfoInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_anyType := jm_getInstance_2__hOO__cTransformInfoObjectFactory(TransformInfoObjectFactory__s_getInstance_0__h(), l_abeClientInformation, l_transformInfoInterface);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Created Transform: "), l_viewName), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jcast_TransformInterface(l_anyType); jret := TRUE; RETURN;
  END jtry_N73957;
BEGIN
        jtbrk_N73957 := FALSE; jtcont_N73957 := FALSE; jres_N73957 := NIL;
        jtry_N73957(); jres_N73957 := jr_takeExc();
        IF jres_N73957 # NIL THEN
            jexc_N73957 := jr_excObj(jres_N73957);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73957) THEN
                l_e := jexc_N73957;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(TransformFactory__uget_commonStrings(this.jself)), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N73957);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_3__pOTO_rO;
PROCEDURE (VAR this: TransformFactoryDesc) m_getInstance_3__pOOO_rO*(l_abeClientInformation: Object; l_propertiesHashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_transformInfoData: Object;
    l_transformInfoEntity: Object;
    l_transformInfoInterface: Object;
    l_anyType: Object;
    l_stringBuffer: Object;
    l_e: Object;
    jres_N74887: Object;
    jexc_N74887: Object;
    jtbrk_N74887: BOOLEAN;
    jtcont_N74887: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74887();
  BEGIN
            l_transformInfoData := TransformInfoData__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Creating Transform: "), jr_strO(jm_get_1__hT__cHashMap(l_propertiesHashMap, jgetf_NAME__cTransformInfoData(l_transformInfoData)))), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_transformInfoEntity := TransformInfoEntityBuilder__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_transformInfoInterface := jm_get_3__hTOO__cTransformInfoEntity(l_transformInfoEntity, jcast_String(jm_get_1__hT__cHashMap(l_propertiesHashMap, jgetf_NAME__cTransformInfoData(l_transformInfoData))), l_propertiesHashMap, l_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_transformInfoInterface # NIL) THEN
                jm_override_1__hO__cTransformInfoInterface(l_transformInfoInterface, l_propertiesHashMap);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                l_transformInfoInterface := jcast_TransformInfoInterface(TransformInfoHttpFactory__s_getInstance_2__hOO(l_propertiesHashMap, l_pageContext));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_anyType := jm_getInstance_2__hOO__cTransformInfoObjectFactory(TransformInfoObjectFactory__s_getInstance_0__h(), l_abeClientInformation, l_transformInfoInterface);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Created Transform: "), jr_strO(jm_get_1__hT__cHashMap(l_propertiesHashMap, jgetf_NAME__cTransformInfoData(l_transformInfoData)))), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jcast_TransformInterface(l_anyType); jret := TRUE; RETURN;
  END jtry_N74887;
BEGIN
        jtbrk_N74887 := FALSE; jtcont_N74887 := FALSE; jres_N74887 := NIL;
        jtry_N74887(); jres_N74887 := jr_takeExc();
        IF jres_N74887 # NIL THEN
            jexc_N74887 := jr_excObj(jres_N74887);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74887) THEN
                l_e := jexc_N74887;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Failed To Get Instance: "));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jcast_String(jm_get_1__hT__cHashMap(l_propertiesHashMap, jgetf_NAME__cTransformInfoData(TransformInfoData__s_getInstance_0__h()))));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("->TransformFactory"));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N74887);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_3__pOOO_rO;
PROCEDURE (VAR this: TransformFactoryDesc) m_getInstance_2__pOO_rO*(l_abeClientInformation: Object; l_transformInfoInterface: Object): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_e: Object;
    jres_N76117: Object;
    jexc_N76117: Object;
    jtbrk_N76117: BOOLEAN;
    jtcont_N76117: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76117();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Creating Transform: "), jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface)), this.jself, jr_str("getInstance(TransformInfoInterface)"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_anyType := jm_getInstance_2__hOO__cTransformInfoObjectFactory(TransformInfoObjectFactory__s_getInstance_0__h(), l_abeClientInformation, l_transformInfoInterface);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Created Transform: "), jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface)), this.jself, jr_str("getInstance(TransformInfoInterface)"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jcast_TransformInterface(l_anyType); jret := TRUE; RETURN;
  END jtry_N76117;
BEGIN
        jtbrk_N76117 := FALSE; jtcont_N76117 := FALSE; jres_N76117 := NIL;
        jtry_N76117(); jres_N76117 := jr_takeExc();
        IF jres_N76117 # NIL THEN
            jexc_N76117 := jr_excObj(jres_N76117);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76117) THEN
                l_e := jexc_N76117;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(TransformFactory__uget_commonStrings(this.jself)), this.jself, jr_str("getInstance(TransformInfoInterface)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N76117);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

