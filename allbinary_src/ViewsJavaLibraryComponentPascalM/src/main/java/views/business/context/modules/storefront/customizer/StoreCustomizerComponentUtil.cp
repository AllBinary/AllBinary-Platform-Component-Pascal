(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer*)

(*jclass StoreCustomizerComponentUtil extends Object*)
TYPE
  StoreCustomizerComponentUtil* = POINTER TO StoreCustomizerComponentUtilDesc;
  StoreCustomizerComponentUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  StoreCustomizerComponentUtil__sinit: BOOLEAN;
  StoreCustomizerComponentUtil__sv_instance*: Object;
PROCEDURE StoreCustomizerComponentUtil__sget_instance*(): Object; BEGIN StoreCustomizerComponentUtil__clinit(); RETURN StoreCustomizerComponentUtil__sv_instance END StoreCustomizerComponentUtil__sget_instance;
PROCEDURE StoreCustomizerComponentUtil__sset_instance*(v: Object): Object; BEGIN StoreCustomizerComponentUtil__clinit(); StoreCustomizerComponentUtil__sv_instance := v; RETURN v END StoreCustomizerComponentUtil__sset_instance;
PROCEDURE StoreCustomizerComponentUtil__clinit*();
BEGIN
    IF StoreCustomizerComponentUtil__sinit THEN RETURN END;
    StoreCustomizerComponentUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StoreCustomizerComponentUtil__sv_instance := StoreCustomizerComponentUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreCustomizerComponentUtil__clinit;
PROCEDURE StoreCustomizerComponentUtil__initFields*(this: StoreCustomizerComponentUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreCustomizerComponentUtil__initFields;
PROCEDURE StoreCustomizerComponentUtil__s_getInstance_0__p*(): Object;
BEGIN
    StoreCustomizerComponentUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN StoreCustomizerComponentUtil__sget_instance();
    RETURN NIL;
END StoreCustomizerComponentUtil__s_getInstance_0__p;
PROCEDURE StoreCustomizerComponentUtil__init_0__p*(this: StoreCustomizerComponentUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreCustomizerComponentUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StoreCustomizerComponentUtil__init_0__p;
PROCEDURE StoreCustomizerComponentUtil__new_0__p*(): Object;
  VAR this: StoreCustomizerComponentUtil;
BEGIN
    StoreCustomizerComponentUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreCustomizerComponentUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreCustomizerComponentUtil__new_0__p;
PROCEDURE (VAR this: StoreCustomizerComponentUtilDesc) m_generate_2__pOO_rT*(l_abeClientInformation: Object; l_transformInfoInterface: Object): Object, EXTENSIBLE;
  VAR
    l_customizerUtil: Object;
    l_allCustomizedViews: Object;
    l_size: INTEGER;
    l_nextTransformInfoInterface: Object;
    l_allViewsToBeModified: Object;
    l_index: INTEGER;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Generating Modified Views For: "), jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface)), this.jself, jr_str("generateModifiedViews()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_customizerUtil := CustomizerUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_allCustomizedViews := jm_getTransformInfoObjectConfigGroupComponentNodes_1__hO__cCustomizerUtil(l_customizerUtil, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_allCustomizedViews);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_nextTransformInfoInterface := jcast_TransformInfo(jm_get_1__hI__cBasicArrayList(l_allCustomizedViews, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_allViewsToBeModified := jm_getTransformInfoObjectConfigComponentNodesToCustomize_2__hOO__cCustomizerUtil(l_customizerUtil, l_transformInfoInterface, l_nextTransformInfoInterface);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("View or component that was modified by a Customizer: "), jm_getName_0__h__cTransformInfo(l_nextTransformInfoInterface)), this.jself, jr_str("generateModifiedViews()"));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            StoreCustomizerComponentUtil__u_generate_3__hOOO(this.jself, l_abeClientInformation, l_transformInfoInterface, l_allViewsToBeModified);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_generate_2__pOO_rT;
PROCEDURE (VAR this: StoreCustomizerComponentUtilDesc) m_generate_3__pOOO_rV*(l_abeClientInformation: Object; l_transformInfoInterface: Object; l_allViewsToBeModifiedVector: Object), EXTENSIBLE;
  VAR
    l_customizerUtil: Object;
    l_size: INTEGER;
    l_nextTransformInfoInterface: Object;
    l_specifiedTransformInfoInterface: Object;
    l_index: INTEGER;
BEGIN
        l_customizerUtil := CustomizerUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_allViewsToBeModifiedVector);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_nextTransformInfoInterface := jcast_TransformInfo(jm_get_1__hI__cBasicArrayList(l_allViewsToBeModifiedVector, l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_specifiedTransformInfoInterface := jm_getTransformInfoInterfaceToCustomize_2__hOO__cCustomizerUtil(l_customizerUtil, l_transformInfoInterface, l_nextTransformInfoInterface);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Retrieved: "), jm_getName_0__h__cTransformInfoInterface(l_specifiedTransformInfoInterface)), this.jself, jr_str("generateModifiedViews()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_generate_3__hOOO__cTransformGeneratorUtil(TransformGeneratorUtil__s_getInstance_0__h(), l_abeClientInformation, l_nextTransformInfoInterface, l_specifiedTransformInfoInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_generate_3__pOOO_rV;

