(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form.item*)

(*jclass SelectableTextItem extends ABTextItem*)
TYPE
  SelectableTextItem* = POINTER TO SelectableTextItemDesc;
  SelectableTextItemDesc* = EXTENSIBLE RECORD (ABTextItemDesc)
  END;
VAR
  SelectableTextItem__sinit: BOOLEAN;
PROCEDURE SelectableTextItem__clinit*();
BEGIN
    IF SelectableTextItem__sinit THEN RETURN END;
    SelectableTextItem__sinit := TRUE;
    ABTextItem__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SelectableTextItem__clinit;
PROCEDURE SelectableTextItem__initFields*(this: SelectableTextItem);
BEGIN
END SelectableTextItem__initFields;
PROCEDURE SelectableTextItem__init_5__pTITOO*(this: SelectableTextItem; l_label: Object; l_layout: INTEGER; l_altText: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object);
BEGIN
        ABTextItem__init_5__hTITOO(this, l_label, l_layout, l_altText, l_backgroundBasicColor, l_foregroundBasicColor);
        IF jr_exc # NIL THEN RETURN END;
        SelectableTextItem__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SelectableTextItem__init_5__pTITOO;
PROCEDURE SelectableTextItem__new_5__pTITOO*(l_label: Object; l_layout: INTEGER; l_altText: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: SelectableTextItem;
BEGIN
    SelectableTextItem__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SelectableTextItem__init_5__pTITOO(this, l_label, l_layout, l_altText, l_backgroundBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SelectableTextItem__new_5__pTITOO;
PROCEDURE (VAR this: SelectableTextItemDesc) m_isFocusable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isFocusable_0__p_rZ;
PROCEDURE (VAR this: SelectableTextItemDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
  VAR
    l_stringComponent: Object;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_stringComponent := SelectableTextItem__u_getLabelStringComponent_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_stringComponent # NIL) THEN
            jm_setColor_1__hI__cGraphics(l_graphics, jm_intValue_0__h__cBasicColor(jm_getForegroundBasicColor_0__h__cABStringComponent(l_stringComponent)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hTIII__cGraphics(l_graphics, SelectableTextItem__u_getLabel_0__h(this.jself), (l_x + 2), l_y, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

