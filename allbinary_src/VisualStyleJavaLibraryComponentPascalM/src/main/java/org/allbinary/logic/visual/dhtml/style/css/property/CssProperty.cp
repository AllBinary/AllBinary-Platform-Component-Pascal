(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.style.css.property*)

(*jclass CssProperty extends Object implements DomNodeInterface*)
TYPE
  CssProperty* = POINTER TO CssPropertyDesc;
  CssPropertyDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_propertyName*: Object;
    f_cssPropertyValues*: Object;
  END;
VAR
  CssProperty__sinit: BOOLEAN;
PROCEDURE CssProperty__clinit*();
BEGIN
    IF CssProperty__sinit THEN RETURN END;
    CssProperty__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CssProperty__clinit;
PROCEDURE CssProperty__initFields*(this: CssProperty);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CssProperty__initFields;
PROCEDURE CssProperty__init_1__pT*(this: CssProperty; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CssProperty__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_propertyName := l_name;
        this.f_cssPropertyValues := CssPropertyValues__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END CssProperty__init_1__pT;
PROCEDURE CssProperty__new_1__pT*(l_name: Object): Object;
  VAR this: CssProperty;
BEGIN
    CssProperty__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CssProperty__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CssProperty__new_1__pT;
PROCEDURE CssProperty__init_1__pO*(this: CssProperty; l_node: Object);
  VAR
    l_propertyNode: Object;
    l_propertyValuesNode: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CssProperty__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_propertyNode := DomSearchHelper__s_getNode_2__hTU(DomData__sget_VALUE(), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
        this.f_propertyName := DomNodeHelper__s_getTextNodeValue_1__hO(l_propertyNode);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_STYLE__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Name: "), CssProperty__u_getName_0__h(this)), this, jr_str("CssProperty()"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_propertyValuesNode := DomSearchHelper__s_getNode_2__hTU(jgetf_VALUES__cCssPropertyData(CssPropertyData__s_getInstance_0__h()), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
        this.f_cssPropertyValues := CssPropertyValues__new_1__hO(l_propertyValuesNode);
        IF jr_exc # NIL THEN RETURN END;
END CssProperty__init_1__pO;
PROCEDURE CssProperty__new_1__pO*(l_node: Object): Object;
  VAR this: CssProperty;
BEGIN
    CssProperty__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CssProperty__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CssProperty__new_1__pO;
PROCEDURE (VAR this: CssPropertyDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_propertyName;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: CssPropertyDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_NAME__cCssPropertyData(CssPropertyData__s_getInstance_0__h()), this.f_propertyName);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: CssPropertyDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
    l_node: Object;
BEGIN
        l_hashMap := CssProperty__u_toHashMap_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("CssView HashMap: "), jm_toString_0__h__cHashMap(l_hashMap)), this.jself, jr_str("toXmlNode()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_node := ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, jgetf_NAME__cCssPropertyData(CssPropertyData__s_getInstance_0__h()), this.f_propertyName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cCssPropertyValues(this.f_cssPropertyValues, l_document));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

