(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.style*)

(*jclass StylesValidationFactory extends Object*)
TYPE
  StylesValidationFactory* = POINTER TO StylesValidationFactoryDesc;
  StylesValidationFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  StylesValidationFactory__sinit: BOOLEAN;
  StylesValidationFactory__sv_instance*: Object;
PROCEDURE StylesValidationFactory__sget_instance*(): Object; BEGIN StylesValidationFactory__clinit(); RETURN StylesValidationFactory__sv_instance END StylesValidationFactory__sget_instance;
PROCEDURE StylesValidationFactory__sset_instance*(v: Object): Object; BEGIN StylesValidationFactory__clinit(); StylesValidationFactory__sv_instance := v; RETURN v END StylesValidationFactory__sset_instance;
PROCEDURE StylesValidationFactory__clinit*();
BEGIN
    IF StylesValidationFactory__sinit THEN RETURN END;
    StylesValidationFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StylesValidationFactory__sv_instance := StylesValidationFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StylesValidationFactory__clinit;
PROCEDURE StylesValidationFactory__initFields*(this: StylesValidationFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StylesValidationFactory__initFields;
PROCEDURE StylesValidationFactory__s_getInstance_0__p*(): Object;
BEGIN
    StylesValidationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN StylesValidationFactory__sget_instance();
    RETURN NIL;
END StylesValidationFactory__s_getInstance_0__p;
PROCEDURE StylesValidationFactory__init_0__p*(this: StylesValidationFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StylesValidationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StylesValidationFactory__init_0__p;
PROCEDURE StylesValidationFactory__new_0__p*(): Object;
  VAR this: StylesValidationFactory;
BEGIN
    StylesValidationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StylesValidationFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StylesValidationFactory__new_0__p;
PROCEDURE (VAR this: StylesValidationFactoryDesc) m_getInstance_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_nodeList: Object;
    l_stylesNode: Object;
    l_styleNodeList: Object;
    l_styleNode: Object;
    l_cssElementStyleNodeList: Object;
    l_styleNodesIndex: INTEGER;
    l_index: INTEGER;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_nodeList := jm_getElementsByTagName_1__hT__cDocument(l_document, jgetf_NAME__cStylesData(StylesData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Style Present: "), XmlDocumentHelper__s_toString_1__hO(l_document)), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Styles Present: "), jr_strO(jm_getLength_0__h__cNodeList(l_nodeList))), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < jm_getLength_0__h__cNodeList(l_nodeList)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_stylesNode := jm_item_1__hI__cNodeList(l_nodeList, l_index);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_styleNodeList := DomSearchHelper__s_getAllNodes_2__hTU(jgetf_NAME__cStyleData(StyleData__s_getInstance_0__h()), jm_getChildNodes_0__h__cNode(l_stylesNode));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Number Of Style Nodes Present: "), jr_strI(jm_size_0__h__cBasicArrayList(l_styleNodeList))), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_styleNodesIndex := 0;
        WHILE (l_styleNodesIndex < jm_size_0__h__cBasicArrayList(l_styleNodeList)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
                l_styleNode := jcast_Node(jm_get_1__hI__cBasicArrayList(l_styleNodeList, l_styleNodesIndex));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_cssElementStyleNodeList := DomSearchHelper__s_getAllNodes_2__hTU(jgetf_NAME__cCssElementData(CssElementData__s_getInstance_0__h()), jm_getChildNodes_0__h__cNode(l_styleNode));
                IF jr_exc # NIL THEN RETURN NIL END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Number Of Element Nodes Present: "), jr_strI(jm_size_0__h__cBasicArrayList(l_cssElementStyleNodeList))), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings));
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                RETURN CssElementsValidationFactory__s_getInstance_1__hO(l_cssElementStyleNodeList);
            l_styleNodesIndex := l_styleNodesIndex + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("No Style Present"), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicArrayListD__new_0__h();
    RETURN NIL;
END m_getInstance_1__pO_rO;
PROCEDURE StylesValidationFactory__s_getInstance_1__pO*(l_hashMap: Object): Object;
  VAR
    l_stylesDocument: Object;
BEGIN
    StylesValidationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_stylesDocument := jcast_Document(jm_get_1__hT__cHashMap(l_hashMap, NameSpaceRequestParamData__sget_DOCUMENT()));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getInstance_1__hO__cStylesValidationFactory(StylesValidationFactory__s_getInstance_0__h(), l_stylesDocument);
    RETURN NIL;
END StylesValidationFactory__s_getInstance_1__pO;

