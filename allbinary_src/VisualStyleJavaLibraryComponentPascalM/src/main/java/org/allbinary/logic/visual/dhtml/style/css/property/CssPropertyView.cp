(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.style.css.property*)

(*jclass CssPropertyView extends Object implements DomNodeInterface*)
TYPE
  CssPropertyView* = POINTER TO CssPropertyViewDesc;
  CssPropertyViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
    f_cssProperty*: Object;
  END;
VAR
  CssPropertyView__sinit: BOOLEAN;
PROCEDURE CssPropertyView__clinit*();
BEGIN
    IF CssPropertyView__sinit THEN RETURN END;
    CssPropertyView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CssPropertyView__clinit;
PROCEDURE CssPropertyView__initFields*(this: CssPropertyView);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CssPropertyView__initFields;
PROCEDURE CssPropertyView__init_1__pT*(this: CssPropertyView; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CssPropertyView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_cssProperty := CssProperty__new_1__hT(l_name);
        IF jr_exc # NIL THEN RETURN END;
END CssPropertyView__init_1__pT;
PROCEDURE CssPropertyView__new_1__pT*(l_name: Object): Object;
  VAR this: CssPropertyView;
BEGIN
    CssPropertyView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CssPropertyView__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CssPropertyView__new_1__pT;
PROCEDURE CssPropertyView__init_1__pO*(this: CssPropertyView; l_node: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CssPropertyView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_cssProperty := CssProperty__new_1__hO(l_node);
        IF jr_exc # NIL THEN RETURN END;
END CssPropertyView__init_1__pO;
PROCEDURE CssPropertyView__new_1__pO*(l_node: Object): Object;
  VAR this: CssPropertyView;
BEGIN
    CssPropertyView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CssPropertyView__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CssPropertyView__new_1__pO;
PROCEDURE CssPropertyView__init_b_1__pO*(this: CssPropertyView; l_cssProperty: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CssPropertyView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_cssProperty := l_cssProperty;
END CssPropertyView__init_b_1__pO;
PROCEDURE CssPropertyView__new_b_1__pO*(l_cssProperty: Object): Object;
  VAR this: CssPropertyView;
BEGIN
    CssPropertyView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CssPropertyView__init_b_1__pO(this, l_cssProperty);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CssPropertyView__new_b_1__pO;
PROCEDURE (VAR this: CssPropertyViewDesc) m_getProperty_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_cssProperty;
    RETURN NIL;
END m_getProperty_0__p_rO;
PROCEDURE (VAR this: CssPropertyViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toXmlNode_1__hO__cCssProperty(this.f_cssProperty, l_document);
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

