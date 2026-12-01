(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass PreGameScrollSelectionForm extends ScrollCurrentSelectionForm*)
TYPE
  PreGameScrollSelectionForm* = POINTER TO PreGameScrollSelectionFormDesc;
  PreGameScrollSelectionFormDesc* = EXTENSIBLE RECORD (ScrollCurrentSelectionFormDesc)
  END;
VAR
  PreGameScrollSelectionForm__sinit: BOOLEAN;
PROCEDURE PreGameScrollSelectionForm__clinit*();
BEGIN
    IF PreGameScrollSelectionForm__sinit THEN RETURN END;
    PreGameScrollSelectionForm__sinit := TRUE;
    ScrollCurrentSelectionForm__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PreGameScrollSelectionForm__clinit;
PROCEDURE PreGameScrollSelectionForm__initFields*(this: PreGameScrollSelectionForm);
BEGIN
END PreGameScrollSelectionForm__initFields;
PROCEDURE PreGameScrollSelectionForm__init_5__pTAOOOO*(this: PreGameScrollSelectionForm; l_title: Object; l_items: JObjArray; l_formPaintableFactory: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object);
BEGIN
        ScrollCurrentSelectionForm__init_8__hTAOOIIZOO(this, l_title, l_items, l_formPaintableFactory, 0, 3, FALSE, l_backgroundBasicColor, l_foregroundBasicColor);
        IF jr_exc # NIL THEN RETURN END;
        PreGameScrollSelectionForm__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END PreGameScrollSelectionForm__init_5__pTAOOOO;
PROCEDURE PreGameScrollSelectionForm__new_5__pTAOOOO*(l_title: Object; l_items: JObjArray; l_formPaintableFactory: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: PreGameScrollSelectionForm;
BEGIN
    PreGameScrollSelectionForm__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PreGameScrollSelectionForm__init_5__pTAOOOO(this, l_title, l_items, l_formPaintableFactory, l_backgroundBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PreGameScrollSelectionForm__new_5__pTAOOOO;
PROCEDURE (VAR this: PreGameScrollSelectionFormDesc) m_init_1__pO_rV*(l_rectangle: Object), EXTENSIBLE;
BEGIN
        PreGameScrollSelectionForm__super_init_2__hOO(this.jself, l_rectangle, jgetf_TEMP_HORIZONTAL_FORM__cFormTypeFactory(FormTypeFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pO_rV;

