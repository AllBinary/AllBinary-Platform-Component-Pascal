(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.displayable.event*)

(*jclass DisplayChangeEvent extends AllBinaryEventObject*)
TYPE
  DisplayChangeEvent* = POINTER TO DisplayChangeEventDesc;
  DisplayChangeEventDesc* = EXTENSIBLE RECORD (AllBinaryEventObjectDesc)
  END;
VAR
  DisplayChangeEvent__sinit: BOOLEAN;
PROCEDURE DisplayChangeEvent__clinit*();
BEGIN
    IF DisplayChangeEvent__sinit THEN RETURN END;
    DisplayChangeEvent__sinit := TRUE;
    AllBinaryEventObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DisplayChangeEvent__clinit;
PROCEDURE DisplayChangeEvent__initFields*(this: DisplayChangeEvent);
BEGIN
END DisplayChangeEvent__initFields;
PROCEDURE DisplayChangeEvent__init_1__pO*(this: DisplayChangeEvent; l_anyType: Object);
BEGIN
        AllBinaryEventObject__init_1__hO(this, l_anyType);
        IF jr_exc # NIL THEN RETURN END;
        DisplayChangeEvent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END DisplayChangeEvent__init_1__pO;
PROCEDURE DisplayChangeEvent__new_1__pO*(l_anyType: Object): Object;
  VAR this: DisplayChangeEvent;
BEGIN
    DisplayChangeEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DisplayChangeEvent__init_1__pO(this, l_anyType);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DisplayChangeEvent__new_1__pO;

