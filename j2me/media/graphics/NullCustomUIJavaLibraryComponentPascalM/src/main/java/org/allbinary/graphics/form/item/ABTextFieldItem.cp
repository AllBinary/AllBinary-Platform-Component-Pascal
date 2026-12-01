(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form.item*)

(*jclass ABTextFieldItem extends ABTextItem*)
TYPE
  ABTextFieldItem* = POINTER TO ABTextFieldItemDesc;
  ABTextFieldItemDesc* = EXTENSIBLE RECORD (ABTextItemDesc)
    f_font*: Object;
  END;
VAR
  ABTextFieldItem__sinit: BOOLEAN;
PROCEDURE ABTextFieldItem__clinit*();
BEGIN
    IF ABTextFieldItem__sinit THEN RETURN END;
    ABTextFieldItem__sinit := TRUE;
    ABTextItem__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ABTextFieldItem__clinit;
PROCEDURE ABTextFieldItem__initFields*(this: ABTextFieldItem);
BEGIN
END ABTextFieldItem__initFields;
PROCEDURE ABTextFieldItem__init_10__pOOTTIITOOO*(this: ABTextFieldItem; l_canvas: Object; l_visitor: Object; l_label: Object; l_value: Object; l_maxSize: INTEGER; l_layout: INTEGER; l_altText: Object; l_font: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object);
BEGIN
        ABTextItem__init_5__hTITOO(this, l_label, l_layout, l_altText, l_backgroundBasicColor, l_foregroundBasicColor);
        IF jr_exc # NIL THEN RETURN END;
        ABTextFieldItem__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_font := l_font;
END ABTextFieldItem__init_10__pOOTTIITOOO;
PROCEDURE ABTextFieldItem__new_10__pOOTTIITOOO*(l_canvas: Object; l_visitor: Object; l_label: Object; l_value: Object; l_maxSize: INTEGER; l_layout: INTEGER; l_altText: Object; l_font: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: ABTextFieldItem;
BEGIN
    ABTextFieldItem__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ABTextFieldItem__init_10__pOOTTIITOOO(this, l_canvas, l_visitor, l_label, l_value, l_maxSize, l_layout, l_altText, l_font, l_backgroundBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ABTextFieldItem__new_10__pOOTTIITOOO;
PROCEDURE (VAR this: ABTextFieldItemDesc) m_getLabel_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getLabel_0__p_rT;
PROCEDURE (VAR this: ABTextFieldItemDesc) m_setLabel_1__pT_rV*(l_label: Object), EXTENSIBLE;
BEGIN
END m_setLabel_1__pT_rV;
PROCEDURE (VAR this: ABTextFieldItemDesc) m_getString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getString_0__p_rT;
PROCEDURE (VAR this: ABTextFieldItemDesc) m_setString_1__pT_rV*(l_string: Object), EXTENSIBLE;
BEGIN
END m_setString_1__pT_rV;
PROCEDURE (VAR this: ABTextFieldItemDesc) m_setFocus_1__pZ_rV*(l_state: BOOLEAN), EXTENSIBLE;
BEGIN
END m_setFocus_1__pZ_rV;
PROCEDURE (VAR this: ABTextFieldItemDesc) m_getFontHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getHeight_0__h__cFont(this.f_font);
    RETURN 0;
END m_getFontHeight_0__p_rI;
PROCEDURE (VAR this: ABTextFieldItemDesc) m_setBackgroundBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
END m_setBackgroundBasicColorP_1__pO_rV;
PROCEDURE (VAR this: ABTextFieldItemDesc) m_setForegroundBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
END m_setForegroundBasicColorP_1__pO_rV;

