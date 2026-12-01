(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.mapping.event*)

(*jclass InputMappingEvent extends AllBinaryEventObject*)
TYPE
  InputMappingEvent* = POINTER TO InputMappingEventDesc;
  InputMappingEventDesc* = EXTENSIBLE RECORD (AllBinaryEventObjectDesc)
    f_inputToGameKeyMapping*: Object;
  END;
VAR
  InputMappingEvent__sinit: BOOLEAN;
PROCEDURE InputMappingEvent__clinit*();
BEGIN
    IF InputMappingEvent__sinit THEN RETURN END;
    InputMappingEvent__sinit := TRUE;
    AllBinaryEventObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputMappingEvent__clinit;
PROCEDURE InputMappingEvent__initFields*(this: InputMappingEvent);
BEGIN
    this.f_inputToGameKeyMapping := InputToGameKeyMapping__s_getNullInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputMappingEvent__initFields;
PROCEDURE InputMappingEvent__init_1__pO*(this: InputMappingEvent; l_anyType: Object);
BEGIN
        AllBinaryEventObject__init_1__hO(this, l_anyType);
        IF jr_exc # NIL THEN RETURN END;
        InputMappingEvent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END InputMappingEvent__init_1__pO;
PROCEDURE InputMappingEvent__new_1__pO*(l_anyType: Object): Object;
  VAR this: InputMappingEvent;
BEGIN
    InputMappingEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputMappingEvent__init_1__pO(this, l_anyType);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputMappingEvent__new_1__pO;
PROCEDURE (VAR this: InputMappingEventDesc) m_setInputToGameKeyMapping_1__pO_rV*(l_inputToGameKeyMapping: Object), EXTENSIBLE;
BEGIN
        this.f_inputToGameKeyMapping := l_inputToGameKeyMapping;
END m_setInputToGameKeyMapping_1__pO_rV;
PROCEDURE (VAR this: InputMappingEventDesc) m_getInputToGameKeyMapping_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_inputToGameKeyMapping;
    RETURN NIL;
END m_getInputToGameKeyMapping_0__p_rO;

