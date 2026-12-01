(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form.item*)

(*jclass CustomCustomItem extends ABCustomItem implements UpdateMyFontInterface*)
TYPE
  CustomCustomItem* = POINTER TO CustomCustomItemDesc;
  CustomCustomItemDesc* = EXTENSIBLE RECORD (ABCustomItemDesc)
    f_updateMyFontProcessor*: Object;
    f_myFontProcessor*: Object;
  END;
VAR
  CustomCustomItem__sinit: BOOLEAN;
PROCEDURE CustomCustomItem__clinit*();
BEGIN
    IF CustomCustomItem__sinit THEN RETURN END;
    CustomCustomItem__sinit := TRUE;
    ABCustomItem__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CustomCustomItem__clinit;
PROCEDURE CustomCustomItem__initFields*(this: CustomCustomItem);
BEGIN
    this.f_updateMyFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_myFontProcessor := this.f_updateMyFontProcessor;
END CustomCustomItem__initFields;
PROCEDURE CustomCustomItem__init_3__pTOO*(this: CustomCustomItem; l_label: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object);
BEGIN
        ABCustomItem__init_3__hTOO(this, l_label, l_backgroundBasicColor, l_foregroundBasicColor);
        IF jr_exc # NIL THEN RETURN END;
        CustomCustomItem__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CustomCustomItem__init_3__pTOO;
PROCEDURE CustomCustomItem__new_3__pTOO*(l_label: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: CustomCustomItem;
BEGIN
    CustomCustomItem__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomCustomItem__init_3__pTOO(this, l_label, l_backgroundBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomCustomItem__new_3__pTOO;
PROCEDURE (VAR this: CustomCustomItemDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_updateMeasurement_1__pO_rV;

