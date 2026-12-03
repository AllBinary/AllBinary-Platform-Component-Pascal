(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.style.css*)

(*jclass CssElementView extends Object implements DomNodeInterface*)
TYPE
  CssElementView* = POINTER TO CssElementViewDesc;
  CssElementViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_TITLE*: Object;
    f_DESCRIPTION*: Object;
    f_value*: Object;
    f_title*: Object;
    f_description*: Object;
    f_cssElementVector*: Object;
    f_cssPropertyVector*: Object;
  END;
VAR
  CssElementView__sinit: BOOLEAN;
PROCEDURE CssElementView__clinit*();
BEGIN
    IF CssElementView__sinit THEN RETURN END;
    CssElementView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CssElementView__clinit;
PROCEDURE CssElementView__initFields*(this: CssElementView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_TITLE := jr_str("title");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DESCRIPTION := jr_str("description");
    IF jr_exc # NIL THEN RETURN END;
END CssElementView__initFields;
PROCEDURE CssElementView__init_0__p*(this: CssElementView);
  VAR
    l_stringUtil: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CssElementView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_cssPropertyVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_title := jgetf_EMPTY_STRING__cStringUtil(l_stringUtil);
        IF jr_exc # NIL THEN RETURN END;
        this.f_description := jgetf_EMPTY_STRING__cStringUtil(l_stringUtil);
        IF jr_exc # NIL THEN RETURN END;
        this.f_value := jgetf_EMPTY_STRING__cStringUtil(l_stringUtil);
        IF jr_exc # NIL THEN RETURN END;
END CssElementView__init_0__p;
PROCEDURE CssElementView__new_0__p*(): Object;
  VAR this: CssElementView;
BEGIN
    CssElementView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CssElementView__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CssElementView__new_0__p;
PROCEDURE CssElementView__init_1__pO*(this: CssElementView; l_node: Object);
  VAR
    l_valueNode: Object;
    l_titleValueNode: Object;
    l_stringUtil: Object;
    l_descriptionValueNode: Object;
    l_cssElementStyleNodeVector: Object;
    l_nodeList: Object;
    l_e: Object;
    jres_N72925: Object;
    jexc_N72925: Object;
    jtbrk_N72925: BOOLEAN;
    jtcont_N72925: BOOLEAN;
  PROCEDURE jtry_N72925();
  BEGIN
            l_valueNode := DomSearchHelper__s_getNode_2__hTU(DomData__sget_VALUE(), jm_getChildNodes_0__h__cNode(l_node));
            IF jr_exc # NIL THEN RETURN END;
            this.f_value := DomNodeHelper__s_getTextNodeValue_1__hO(l_valueNode);
            IF jr_exc # NIL THEN RETURN END;
            l_titleValueNode := DomSearchHelper__s_getNodeNoThrow_2__hTU(this.f_TITLE, jm_getChildNodes_0__h__cNode(l_node));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_titleValueNode # NIL) THEN
                this.f_title := DomNodeHelper__s_getTextNodeValue_1__hO(l_titleValueNode);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                l_stringUtil := StringUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                this.f_title := jgetf_EMPTY_STRING__cStringUtil(l_stringUtil);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_descriptionValueNode := DomSearchHelper__s_getNodeNoThrow_2__hTU(this.f_DESCRIPTION, jm_getChildNodes_0__h__cNode(l_node));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_descriptionValueNode # NIL) THEN
                this.f_description := DomNodeHelper__s_getTextNodeValue_1__hO(l_descriptionValueNode);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                this.f_description := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Value: ")), this.f_value), jr_strx("\nTitle: ")), this.f_title), jr_strx("\nDescription: ")), this.f_description)), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_cssElementStyleNodeVector := DomSearchHelper__s_getAllNodes_2__hTU(jgetf_NAME__cCssElementData(CssElementData__s_getInstance_0__h()), jm_getChildNodes_0__h__cNode(l_node));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Child Css Elements: "), jr_strI(jm_size_0__h__cBasicArrayList(l_cssElementStyleNodeVector))), this, jr_str("CssElementView()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            this.f_cssElementVector := CssElementsValidationFactory__s_getInstance_1__hO(l_cssElementStyleNodeVector);
            IF jr_exc # NIL THEN RETURN END;
            l_nodeList := jm_getChildNodes_0__h__cNode(l_node);
            IF jr_exc # NIL THEN RETURN END;
            this.f_cssPropertyVector := CssPropertiesValidationFactory__s_getInstance_1__hO(l_nodeList);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72925;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CssElementView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N72925 := FALSE; jtcont_N72925 := FALSE; jres_N72925 := NIL;
        jtry_N72925(); jres_N72925 := jr_takeExc();
        IF jres_N72925 # NIL THEN
            jexc_N72925 := jr_excObj(jres_N72925);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72925) THEN
                l_e := jexc_N72925;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Value: ")), this.f_value), jr_strx("\nTitle: ")), this.f_title), jr_strx("\nDescription: ")), this.f_description)), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(Exception__new_1__hT(jr_str("CssElementView")));
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N72925);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END CssElementView__init_1__pO;
PROCEDURE CssElementView__new_1__pO*(l_node: Object): Object;
  VAR this: CssElementView;
BEGIN
    CssElementView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CssElementView__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CssElementView__new_1__pO;
PROCEDURE (VAR this: CssElementViewDesc) m_getValue_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_value;
    RETURN NIL;
END m_getValue_0__p_rT;
PROCEDURE (VAR this: CssElementViewDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, DomData__sget_VALUE(), this.f_value);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, this.f_TITLE, this.f_title);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, this.f_DESCRIPTION, this.f_description);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: CssElementViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
    l_node: Object;
    l_size: INTEGER;
    l_cssPropertyDomNodeInterface: Object;
    l_index: INTEGER;
    l_size2: INTEGER;
    l_cssElementDomNodeInterface: Object;
BEGIN
        l_hashMap := CssElementView__u_toHashMap_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("CssView HashMap: "), jm_toString_0__h__cHashMap(l_hashMap)), this.jself, jr_str("toXmlNode"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_node := ModDomHelper__s_createNodeWithValueNodes_3__hOTO(l_document, jgetf_NAME__cCssElementData(CssElementData__s_getInstance_0__h()), l_hashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_cssPropertyVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_cssPropertyDomNodeInterface := jcast_DomNodeInterface(jm_get_1__hI__cBasicArrayList(this.f_cssPropertyVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cDomNodeInterface(l_cssPropertyDomNodeInterface, l_document));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size2 := jm_size_0__h__cBasicArrayList(this.f_cssElementVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size2) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_cssElementDomNodeInterface := jcast_DomNodeInterface(jm_get_1__hI__cBasicArrayList(this.f_cssElementVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cDomNodeInterface(l_cssElementDomNodeInterface, l_document));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

