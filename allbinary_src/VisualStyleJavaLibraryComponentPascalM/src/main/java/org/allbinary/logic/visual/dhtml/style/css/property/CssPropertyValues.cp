(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.style.css.property*)

(*jclass CssPropertyValues extends Object implements DomNodeInterface*)
TYPE
  CssPropertyValues* = POINTER TO CssPropertyValuesDesc;
  CssPropertyValuesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_propertyValueVector*: Object;
  END;
VAR
  CssPropertyValues__sinit: BOOLEAN;
PROCEDURE CssPropertyValues__clinit*();
BEGIN
    IF CssPropertyValues__sinit THEN RETURN END;
    CssPropertyValues__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CssPropertyValues__clinit;
PROCEDURE CssPropertyValues__initFields*(this: CssPropertyValues);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CssPropertyValues__initFields;
PROCEDURE CssPropertyValues__init_0__p*(this: CssPropertyValues);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CssPropertyValues__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_propertyValueVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END CssPropertyValues__init_0__p;
PROCEDURE CssPropertyValues__new_0__p*(): Object;
  VAR this: CssPropertyValues;
BEGIN
    CssPropertyValues__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CssPropertyValues__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CssPropertyValues__new_0__p;
PROCEDURE CssPropertyValues__init_1__pO*(this: CssPropertyValues; l_node: Object);
  VAR
    l_indexPropertyValueHashMap: Object;
    l_cssPropertyNodeVector: Object;
    l_size: INTEGER;
    l_cssPropertyValueNode: Object;
    l_valueNode: Object;
    l_propertyValue: Object;
    l_indexNode: Object;
    l_indexValue: Object;
    l_index: INTEGER;
    l_size2: INTEGER;
    l_indexInt: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CssPropertyValues__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_indexPropertyValueHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_propertyValueVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_cssPropertyNodeVector := DomSearchHelper__s_getAllNodes_2__hTU(jgetf_NAME__cCssPropertyValueData(CssPropertyValueData__s_getInstance_0__h()), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_STYLE__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Number Of Properties: "), jr_strI(jm_size_0__h__cBasicArrayList(l_cssPropertyNodeVector))), this, jr_str("CssProperties()"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_cssPropertyNodeVector);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_cssPropertyValueNode := jcast_Node(jm_get_1__hI__cBasicArrayList(l_cssPropertyNodeVector, l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_valueNode := DomSearchHelper__s_getNode_2__hTU(DomData__sget_VALUE(), jm_getChildNodes_0__h__cNode(l_cssPropertyValueNode));
            IF jr_exc # NIL THEN RETURN END;
            l_propertyValue := DomNodeHelper__s_getTextNodeValue_1__hO(l_valueNode);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_STYLE__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Property Value: "), l_propertyValue), this, jr_str("CssProperties()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_indexNode := DomSearchHelper__s_getNode_2__hTU(DomData__sget_INDEX(), jm_getChildNodes_0__h__cNode(l_cssPropertyValueNode));
            IF jr_exc # NIL THEN RETURN END;
            l_indexValue := DomNodeHelper__s_getTextNodeValue_1__hO(l_indexNode);
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_indexPropertyValueHashMap, l_indexValue, l_propertyValue);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_size2 := jm_size_0__h__cSet(jm_keySet_0__h__cHashMap(l_indexPropertyValueHashMap));
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size2) DO
            IF jr_exc # NIL THEN RETURN END;
            l_indexInt := Integer__new_1__hI(l_index);
            IF jr_exc # NIL THEN RETURN END;
            l_propertyValue := jcast_String(jm_get_1__hT__cHashMap(l_indexPropertyValueHashMap, jm_toString_0__h__cInteger(l_indexInt)));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(this.f_propertyValueVector, l_propertyValue);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END CssPropertyValues__init_1__pO;
PROCEDURE CssPropertyValues__new_1__pO*(l_node: Object): Object;
  VAR this: CssPropertyValues;
BEGIN
    CssPropertyValues__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CssPropertyValues__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CssPropertyValues__new_1__pO;
PROCEDURE (VAR this: CssPropertyValuesDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_commonSeps: Object;
    l_cssPropertyValueData: Object;
    l_hashMap: Object;
    l_stringBuffer: Object;
    l_size: INTEGER;
    l_value: Object;
    l_index: INTEGER;
BEGIN
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_cssPropertyValueData := CssPropertyValueData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_propertyValueVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_value := jcast_String(jm_get_1__hI__cBasicArrayList(this.f_propertyValueVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NAME__cCssPropertyValueData(l_cssPropertyValueData));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_BRACKET_OPEN__cCommonSeps(l_commonSeps));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_index);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_BRACKET_CLOSE__cCommonSeps(l_commonSeps));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTT__cHashMap(l_hashMap, jm_toString_0__h__cStringMaker(l_stringBuffer), l_value);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: CssPropertyValuesDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            l_hashMap := CssPropertyValues__u_toHashMap_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("CssPropertyValues HashMap: "), jm_toString_0__h__cHashMap(l_hashMap)), this.jself, jr_str("toXmlNode()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ModDomHelper__s_createNameValueIndexNodes_4__hOTTO(l_document, jgetf_VALUES__cCssPropertyData(CssPropertyData__s_getInstance_0__h()), jgetf_NAME__cCssPropertyValueData(CssPropertyValueData__s_getInstance_0__h()), this.f_propertyValueVector);
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

