(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass PopupCommandFormInputProcessor extends CommandFormInputProcessor*)
TYPE
  PopupCommandFormInputProcessor* = POINTER TO PopupCommandFormInputProcessorDesc;
  PopupCommandFormInputProcessorDesc* = EXTENSIBLE RECORD (CommandFormInputProcessorDesc)
  END;
VAR
  PopupCommandFormInputProcessor__sinit: BOOLEAN;
PROCEDURE PopupCommandFormInputProcessor__clinit*();
BEGIN
    IF PopupCommandFormInputProcessor__sinit THEN RETURN END;
    PopupCommandFormInputProcessor__sinit := TRUE;
    CommandFormInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PopupCommandFormInputProcessor__clinit;
PROCEDURE PopupCommandFormInputProcessor__initFields*(this: PopupCommandFormInputProcessor);
BEGIN
END PopupCommandFormInputProcessor__initFields;
PROCEDURE PopupCommandFormInputProcessor__init_5__pOIOOO*(this: PopupCommandFormInputProcessor; l_gameKeyEventList: Object; l_playerInputId: INTEGER; l_gameCanvas: Object; l_form: Object; l_popupMenuInputProcessor: Object);
BEGIN
        CommandFormInputProcessor__init_4__hOIOO(this, l_gameKeyEventList, l_playerInputId, l_gameCanvas, l_form);
        IF jr_exc # NIL THEN RETURN END;
        PopupCommandFormInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END PopupCommandFormInputProcessor__init_5__pOIOOO;
PROCEDURE PopupCommandFormInputProcessor__new_5__pOIOOO*(l_gameKeyEventList: Object; l_playerInputId: INTEGER; l_gameCanvas: Object; l_form: Object; l_popupMenuInputProcessor: Object): Object;
  VAR this: PopupCommandFormInputProcessor;
BEGIN
    PopupCommandFormInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PopupCommandFormInputProcessor__init_5__pOIOOO(this, l_gameKeyEventList, l_playerInputId, l_gameCanvas, l_form, l_popupMenuInputProcessor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PopupCommandFormInputProcessor__new_5__pOIOOO;
PROCEDURE (VAR this: PopupCommandFormInputProcessorDesc) m_processInput_1__pI_rI*(l_key: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN PopupCommandFormInputProcessor__super_processInput_1__hI(this.jself, l_key);
    RETURN 0;
END m_processInput_1__pI_rI;
PROCEDURE (VAR this: PopupCommandFormInputProcessorDesc) m_processMotionInput_1__pO_rV*(l_motionGestureEvent: Object), EXTENSIBLE;
BEGIN
        PopupCommandFormInputProcessor__super_processMotionInput_1__hO(this.jself, l_motionGestureEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_processMotionInput_1__pO_rV;

