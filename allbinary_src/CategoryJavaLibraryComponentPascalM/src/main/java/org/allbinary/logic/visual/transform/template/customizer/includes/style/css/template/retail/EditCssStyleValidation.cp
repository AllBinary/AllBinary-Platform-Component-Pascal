(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.template.customizer.includes.style.css.template.retail*)

(*jclass EditCssStyleValidation extends CssStyleValidation implements ValidationInterface DomNodeInterface*)
TYPE
  EditCssStyleValidation* = POINTER TO EditCssStyleValidationDesc;
  EditCssStyleValidationDesc* = EXTENSIBLE RECORD (CssStyleValidationDesc)
  END;
VAR
  EditCssStyleValidation__sinit: BOOLEAN;
PROCEDURE EditCssStyleValidation__clinit*();
BEGIN
    IF EditCssStyleValidation__sinit THEN RETURN END;
    EditCssStyleValidation__sinit := TRUE;
    CssStyleValidation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END EditCssStyleValidation__clinit;
PROCEDURE EditCssStyleValidation__initFields*(this: EditCssStyleValidation);
BEGIN
END EditCssStyleValidation__initFields;
PROCEDURE EditCssStyleValidation__init_0__p*(this: EditCssStyleValidation);
BEGIN
    CssStyleValidation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EditCssStyleValidation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END EditCssStyleValidation__init_0__p;
PROCEDURE EditCssStyleValidation__new_0__p*(): Object;
  VAR this: EditCssStyleValidation;
BEGIN
    EditCssStyleValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EditCssStyleValidation__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EditCssStyleValidation__new_0__p;
PROCEDURE EditCssStyleValidation__init_1__pO*(this: EditCssStyleValidation; l_document: Object);
BEGIN
        CssStyleValidation__init_1__hO(this, l_document);
        IF jr_exc # NIL THEN RETURN END;
        EditCssStyleValidation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END EditCssStyleValidation__init_1__pO;
PROCEDURE EditCssStyleValidation__new_1__pO*(l_document: Object): Object;
  VAR this: EditCssStyleValidation;
BEGIN
    EditCssStyleValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EditCssStyleValidation__init_1__pO(this, l_document);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EditCssStyleValidation__new_1__pO;
PROCEDURE EditCssStyleValidation__init_b_1__pO*(this: EditCssStyleValidation; l_hashMap: Object);
BEGIN
        CssStyleValidation__init_1__hO(this, l_hashMap);
        IF jr_exc # NIL THEN RETURN END;
        EditCssStyleValidation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END EditCssStyleValidation__init_b_1__pO;
PROCEDURE EditCssStyleValidation__new_b_1__pO*(l_hashMap: Object): Object;
  VAR this: EditCssStyleValidation;
BEGIN
    EditCssStyleValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EditCssStyleValidation__init_b_1__pO(this, l_hashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EditCssStyleValidation__new_b_1__pO;
PROCEDURE (VAR this: EditCssStyleValidationDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN EditCssStyleValidation__super_isValid_0__h(this.jself);
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: EditCssStyleValidationDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN EditCssStyleValidation__super_validationInfo_0__h(this.jself);
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: EditCssStyleValidationDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: EditCssStyleValidationDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: EditCssStyleValidationDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_styleNode: Object;
    l_size: INTEGER;
    l_styleDomNodeInterface: Object;
    l_i: INTEGER;
BEGIN
        l_node := jm_createElement_1__hT__cDocument(l_document, jgetf_NAME__cStylesData(StylesData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_styleNode := jm_createElement_1__hT__cDocument(l_document, jgetf_NAME__cStyleData(StyleData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, l_styleNode);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_styleNode, jm_toXmlNode_1__hO__cColorsView(ColorsView__new_0__h(), l_document));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_cssStyleElementVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_styleDomNodeInterface := jcast_DomNodeInterface(jm_get_1__hI__cBasicArrayList(EditCssStyleValidation__uget_cssStyleElementVector(this.jself), l_i));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_styleNode, jm_toXmlNode_1__hO__cDomNodeInterface(l_styleDomNodeInterface, l_document));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

