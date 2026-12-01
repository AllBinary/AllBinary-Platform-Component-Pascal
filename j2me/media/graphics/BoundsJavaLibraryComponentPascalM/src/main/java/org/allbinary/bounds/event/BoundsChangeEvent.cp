(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.bounds.event*)

(*jclass BoundsChangeEvent extends AllBinaryEventObject*)
TYPE
  BoundsChangeEvent* = POINTER TO BoundsChangeEventDesc;
  BoundsChangeEventDesc* = EXTENSIBLE RECORD (AllBinaryEventObjectDesc)
  END;
VAR
  BoundsChangeEvent__sinit: BOOLEAN;
PROCEDURE BoundsChangeEvent__clinit*();
BEGIN
    IF BoundsChangeEvent__sinit THEN RETURN END;
    BoundsChangeEvent__sinit := TRUE;
    AllBinaryEventObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BoundsChangeEvent__clinit;
PROCEDURE BoundsChangeEvent__initFields*(this: BoundsChangeEvent);
BEGIN
END BoundsChangeEvent__initFields;
PROCEDURE BoundsChangeEvent__init_1__pO*(this: BoundsChangeEvent; l_rectangle: Object);
BEGIN
        AllBinaryEventObject__init_1__hO(this, l_rectangle);
        IF jr_exc # NIL THEN RETURN END;
        BoundsChangeEvent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END BoundsChangeEvent__init_1__pO;
PROCEDURE BoundsChangeEvent__new_1__pO*(l_rectangle: Object): Object;
  VAR this: BoundsChangeEvent;
BEGIN
    BoundsChangeEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BoundsChangeEvent__init_1__pO(this, l_rectangle);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BoundsChangeEvent__new_1__pO;
PROCEDURE (VAR this: BoundsChangeEventDesc) m_getRectangle_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_Rectangle(BoundsChangeEvent__u_getSource_0__h(this.jself));
    RETURN NIL;
END m_getRectangle_0__p_rO;

