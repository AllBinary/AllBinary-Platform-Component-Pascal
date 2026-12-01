(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form.item*)

(*jclass CommandTextItem extends ABTextItem*)
TYPE
  CommandTextItem* = POINTER TO CommandTextItemDesc;
  CommandTextItemDesc* = EXTENSIBLE RECORD (ABTextItemDesc)
    f_command*: Object;
  END;
VAR
  CommandTextItem__sinit: BOOLEAN;
PROCEDURE CommandTextItem__clinit*();
BEGIN
    IF CommandTextItem__sinit THEN RETURN END;
    CommandTextItem__sinit := TRUE;
    ABTextItem__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CommandTextItem__clinit;
PROCEDURE CommandTextItem__initFields*(this: CommandTextItem);
BEGIN
END CommandTextItem__initFields;
PROCEDURE CommandTextItem__init_5__pOITOO*(this: CommandTextItem; l_command: Object; l_layout: INTEGER; l_altText: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object);
BEGIN
        ABTextItem__init_5__hTITOO(this, jm_getLabel_0__h__cCommand(l_command), l_layout, l_altText, l_backgroundBasicColor, l_foregroundBasicColor);
        IF jr_exc # NIL THEN RETURN END;
        CommandTextItem__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_command := l_command;
END CommandTextItem__init_5__pOITOO;
PROCEDURE CommandTextItem__new_5__pOITOO*(l_command: Object; l_layout: INTEGER; l_altText: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: CommandTextItem;
BEGIN
    CommandTextItem__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CommandTextItem__init_5__pOITOO(this, l_command, l_layout, l_altText, l_backgroundBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CommandTextItem__new_5__pOITOO;
PROCEDURE (VAR this: CommandTextItemDesc) m_isFocusable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isFocusable_0__p_rZ;
PROCEDURE (VAR this: CommandTextItemDesc) m_getCommand_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_command;
    RETURN NIL;
END m_getCommand_0__p_rO;

