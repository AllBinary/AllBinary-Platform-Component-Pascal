(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.theme*)

(*jclass ThemesValidation extends Validation implements DomNodeInterface*)
TYPE
  ThemesValidation* = POINTER TO ThemesValidationDesc;
  ThemesValidationDesc* = EXTENSIBLE RECORD (ValidationDesc)
    f_themeVector*: Object;
  END;
VAR
  ThemesValidation__sinit: BOOLEAN;
PROCEDURE ThemesValidation__clinit*();
BEGIN
    IF ThemesValidation__sinit THEN RETURN END;
    ThemesValidation__sinit := TRUE;
    Validation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ThemesValidation__clinit;
PROCEDURE ThemesValidation__initFields*(this: ThemesValidation);
BEGIN
END ThemesValidation__initFields;
PROCEDURE ThemesValidation__init_0__p*(this: ThemesValidation);
BEGIN
    Validation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ThemesValidation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_themeVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END ThemesValidation__init_0__p;
PROCEDURE ThemesValidation__new_0__p*(): Object;
  VAR this: ThemesValidation;
BEGIN
    ThemesValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ThemesValidation__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ThemesValidation__new_0__p;
PROCEDURE ThemesValidation__init_1__pO*(this: ThemesValidation; l_node: Object);
BEGIN
    Validation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ThemesValidation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ThemesValidation__init_1__pO;
PROCEDURE ThemesValidation__new_1__pO*(l_node: Object): Object;
  VAR this: ThemesValidation;
BEGIN
    ThemesValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ThemesValidation__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ThemesValidation__new_1__pO;
PROCEDURE ThemesValidation__init_b_1__pO*(this: ThemesValidation; l_hashMap: Object);
BEGIN
    Validation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ThemesValidation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ThemesValidation__init_b_1__pO;
PROCEDURE ThemesValidation__new_b_1__pO*(l_hashMap: Object): Object;
  VAR this: ThemesValidation;
BEGIN
    ThemesValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ThemesValidation__init_b_1__pO(this, l_hashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ThemesValidation__new_b_1__pO;
PROCEDURE (VAR this: ThemesValidationDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: ThemesValidationDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: ThemesValidationDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: ThemesValidationDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: ThemesValidationDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_size: INTEGER;
    l_themeDomNodeInterface: Object;
    l_i: INTEGER;
BEGIN
        l_node := jm_createElement_1__hT__cDocument(l_document, jgetf_NAME__cThemesData(ThemesData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_themeVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_themeDomNodeInterface := jcast_DomNodeInterface(jm_get_1__hI__cBasicArrayList(this.f_themeVector, l_i));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cDomNodeInterface(l_themeDomNodeInterface, l_document));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

