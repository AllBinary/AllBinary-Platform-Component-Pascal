(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.generator*)

(*jclass TransformsGeneratorUtil extends Object*)
TYPE
  TransformsGeneratorUtil* = POINTER TO TransformsGeneratorUtilDesc;
  TransformsGeneratorUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  TransformsGeneratorUtil__sinit: BOOLEAN;
  TransformsGeneratorUtil__sv_instance*: Object;
PROCEDURE TransformsGeneratorUtil__sget_instance*(): Object; BEGIN TransformsGeneratorUtil__clinit(); RETURN TransformsGeneratorUtil__sv_instance END TransformsGeneratorUtil__sget_instance;
PROCEDURE TransformsGeneratorUtil__sset_instance*(v: Object): Object; BEGIN TransformsGeneratorUtil__clinit(); TransformsGeneratorUtil__sv_instance := v; RETURN v END TransformsGeneratorUtil__sset_instance;
PROCEDURE TransformsGeneratorUtil__clinit*();
BEGIN
    IF TransformsGeneratorUtil__sinit THEN RETURN END;
    TransformsGeneratorUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TransformsGeneratorUtil__sv_instance := TransformsGeneratorUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformsGeneratorUtil__clinit;
PROCEDURE TransformsGeneratorUtil__initFields*(this: TransformsGeneratorUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformsGeneratorUtil__initFields;
PROCEDURE TransformsGeneratorUtil__s_getInstance_0__p*(): Object;
BEGIN
    TransformsGeneratorUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TransformsGeneratorUtil__sget_instance();
    RETURN NIL;
END TransformsGeneratorUtil__s_getInstance_0__p;
PROCEDURE TransformsGeneratorUtil__init_0__p*(this: TransformsGeneratorUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformsGeneratorUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TransformsGeneratorUtil__init_0__p;
PROCEDURE TransformsGeneratorUtil__new_0__p*(): Object;
  VAR this: TransformsGeneratorUtil;
BEGIN
    TransformsGeneratorUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformsGeneratorUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformsGeneratorUtil__new_0__p;
PROCEDURE (VAR this: TransformsGeneratorUtilDesc) m_generateComponentsFromObjectConfig_3__pOOT_rT*(l_abeClientInformation: Object; l_transformInfoInterface: Object; l_group: Object): Object, EXTENSIBLE;
  VAR
    l_transformInfoObjectConfigInterface: Object;
    l_result: Object;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Started Group: "), l_group), this.jself, jr_str("generateComponentsFromObjectConfig(2)"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_transformInfoObjectConfigInterface := jm_getObjectConfigInterface_0__h__cTransformInfoInterface(l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := TransformsGeneratorUtil__u_generateComponentsFromObjectConfig_4__hOOOT(this.jself, l_abeClientInformation, l_transformInfoObjectConfigInterface, l_transformInfoInterface, l_group);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("End Group: "), l_group), this.jself, jr_str("generateComponentsFromObjectConfig(2)"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_result;
    RETURN NIL;
END m_generateComponentsFromObjectConfig_3__pOOT_rT;
PROCEDURE (VAR this: TransformsGeneratorUtilDesc) m_generateComponentsFromObjectConfig_4__pOOOT_rT*(l_abeClientInformation: Object; l_transformInfoObjectConfigInterface: Object; l_transformInfoInterface: Object; l_group: Object): Object, EXTENSIBLE;
  VAR
    l_transformInfoObjectConfigComponentVector: Object;
    l_stringBuffer: Object;
    l_size: INTEGER;
    l_transformInfoObjectConfigComponent: Object;
    l_index: INTEGER;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Started Group: "), l_group), this.jself, jr_str("generateComponentsFromObjectConfig()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_transformInfoObjectConfigComponentVector := jm_getTransformsGroup_1__hT__cTransformInfoObjectConfigInterface(l_transformInfoObjectConfigInterface, l_group);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Processing "));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(l_transformInfoObjectConfigComponentVector));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Components Group: "));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_group);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("generateComponentsFromObjectConfig()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_size_0__h__cBasicArrayList(l_transformInfoObjectConfigComponentVector) < 1) THEN
            jr_throw(Exception__new_1__hT(jr_str("No Pages Generated For Template.")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_transformInfoObjectConfigComponentVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_transformInfoObjectConfigComponent := jcast_TransformInfoDomNode(jm_get_1__hI__cBasicArrayList(l_transformInfoObjectConfigComponentVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_generate_3__hOOO__cTransformGeneratorUtil(TransformGeneratorUtil__s_getInstance_0__h(), l_abeClientInformation, l_transformInfoObjectConfigComponent, l_transformInfoInterface);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Done Group: "), l_group), this.jself, jr_str("generateComponentsFromObjectConfig()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("<!-- Generated all template views successfully for View: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("-->"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_generateComponentsFromObjectConfig_4__pOOOT_rT;

