(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.event*)

(*jclass VirtualKeyboardEvent extends AllBinaryEventObject*)
TYPE
  VirtualKeyboardEvent* = POINTER TO VirtualKeyboardEventDesc;
  VirtualKeyboardEventDesc* = EXTENSIBLE RECORD (AllBinaryEventObjectDesc)
  END;
VAR
  VirtualKeyboardEvent__sinit: BOOLEAN;
PROCEDURE VirtualKeyboardEvent__clinit*();
BEGIN
    IF VirtualKeyboardEvent__sinit THEN RETURN END;
    VirtualKeyboardEvent__sinit := TRUE;
    AllBinaryEventObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
END VirtualKeyboardEvent__clinit;
PROCEDURE VirtualKeyboardEvent__initFields*(this: VirtualKeyboardEvent);
BEGIN
END VirtualKeyboardEvent__initFields;
PROCEDURE VirtualKeyboardEvent__init_1__pO*(this: VirtualKeyboardEvent; l_anyType: Object);
BEGIN
        AllBinaryEventObject__init_1__hO(this, l_anyType);
        IF jr_exc # NIL THEN RETURN END;
        VirtualKeyboardEvent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END VirtualKeyboardEvent__init_1__pO;
PROCEDURE VirtualKeyboardEvent__new_1__pO*(l_anyType: Object): Object;
  VAR this: VirtualKeyboardEvent;
BEGIN
    VirtualKeyboardEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VirtualKeyboardEvent__init_1__pO(this, l_anyType);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VirtualKeyboardEvent__new_1__pO;

