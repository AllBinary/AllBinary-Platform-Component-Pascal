(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form.item*)

(*jclass ABTextItem extends CustomCustomItem implements ABCustomItemInterface*)
TYPE
  ABTextItem* = POINTER TO ABTextItemDesc;
  ABTextItemDesc* = EXTENSIBLE RECORD (CustomCustomItemDesc)
  END;
VAR
  ABTextItem__sinit: BOOLEAN;
PROCEDURE ABTextItem__clinit*();
BEGIN
    IF ABTextItem__sinit THEN RETURN END;
    ABTextItem__sinit := TRUE;
    CustomCustomItem__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ABTextItem__clinit;
PROCEDURE ABTextItem__initFields*(this: ABTextItem);
BEGIN
END ABTextItem__initFields;
PROCEDURE ABTextItem__init_5__pTITOO*(this: ABTextItem; l_label: Object; l_layout: INTEGER; l_altText: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object);
BEGIN
        CustomCustomItem__init_3__hTOO(this, l_label, l_backgroundBasicColor, l_foregroundBasicColor);
        IF jr_exc # NIL THEN RETURN END;
        ABTextItem__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ABTextItem__init_5__pTITOO;
PROCEDURE ABTextItem__new_5__pTITOO*(l_label: Object; l_layout: INTEGER; l_altText: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: ABTextItem;
BEGIN
    ABTextItem__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ABTextItem__init_5__pTITOO(this, l_label, l_layout, l_altText, l_backgroundBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ABTextItem__new_5__pTITOO;
PROCEDURE (VAR this: ABTextItemDesc) m_keyPressed_1__pI_rV*(l_keyCode: INTEGER), EXTENSIBLE;
BEGIN
END m_keyPressed_1__pI_rV;
PROCEDURE (VAR this: ABTextItemDesc) m_paintUnselected_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
END m_paintUnselected_3__pOII_rV;
PROCEDURE (VAR this: ABTextItemDesc) m_getLabelStringComponent_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN ABStringComponent__sget_NULL_STRING_COMPONENT();
    RETURN NIL;
END m_getLabelStringComponent_0__p_rO;
PROCEDURE (VAR this: ABTextItemDesc) m_getMinimumWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN ABTextItem__super_getMinimumWidth_0__h(this.jself);
    RETURN 0;
END m_getMinimumWidth_0__p_rI;
PROCEDURE (VAR this: ABTextItemDesc) m_getMinimumHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN ABTextItem__super_getMinimumHeight_0__h(this.jself);
    RETURN 0;
END m_getMinimumHeight_0__p_rI;
PROCEDURE (VAR this: ABTextItemDesc) m_getLabel_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN ABTextItem__super_getLabel_0__h(this.jself);
    RETURN NIL;
END m_getLabel_0__p_rT;
PROCEDURE (VAR this: ABTextItemDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        ABTextItem__super_paintXY_3__hOII(this.jself, l_graphics, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

