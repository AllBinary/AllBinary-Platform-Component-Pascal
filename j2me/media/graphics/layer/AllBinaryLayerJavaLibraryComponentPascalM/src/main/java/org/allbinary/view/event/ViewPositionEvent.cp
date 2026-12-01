(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.view.event*)

(*jclass ViewPositionEvent extends AllBinaryEventObject*)
TYPE
  ViewPositionEvent* = POINTER TO ViewPositionEventDesc;
  ViewPositionEventDesc* = EXTENSIBLE RECORD (AllBinaryEventObjectDesc)
  END;
VAR
  ViewPositionEvent__sinit: BOOLEAN;
PROCEDURE ViewPositionEvent__clinit*();
BEGIN
    IF ViewPositionEvent__sinit THEN RETURN END;
    ViewPositionEvent__sinit := TRUE;
    AllBinaryEventObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ViewPositionEvent__clinit;
PROCEDURE ViewPositionEvent__initFields*(this: ViewPositionEvent);
BEGIN
END ViewPositionEvent__initFields;
PROCEDURE ViewPositionEvent__init_1__pO*(this: ViewPositionEvent; l_anyType: Object);
BEGIN
        AllBinaryEventObject__init_1__hO(this, l_anyType);
        IF jr_exc # NIL THEN RETURN END;
        ViewPositionEvent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ViewPositionEvent__init_1__pO;
PROCEDURE ViewPositionEvent__new_1__pO*(l_anyType: Object): Object;
  VAR this: ViewPositionEvent;
BEGIN
    ViewPositionEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ViewPositionEvent__init_1__pO(this, l_anyType);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ViewPositionEvent__new_1__pO;

