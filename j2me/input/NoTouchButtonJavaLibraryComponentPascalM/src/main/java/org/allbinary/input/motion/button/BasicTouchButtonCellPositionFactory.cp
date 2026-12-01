(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass BasicTouchButtonCellPositionFactory extends Object*)
TYPE
  BasicTouchButtonCellPositionFactory* = POINTER TO BasicTouchButtonCellPositionFactoryDesc;
  BasicTouchButtonCellPositionFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BasicTouchButtonCellPositionFactory__sinit: BOOLEAN;
PROCEDURE BasicTouchButtonCellPositionFactory__clinit*();
BEGIN
    IF BasicTouchButtonCellPositionFactory__sinit THEN RETURN END;
    BasicTouchButtonCellPositionFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicTouchButtonCellPositionFactory__clinit;
PROCEDURE BasicTouchButtonCellPositionFactory__initFields*(this: BasicTouchButtonCellPositionFactory);
BEGIN
END BasicTouchButtonCellPositionFactory__initFields;
PROCEDURE BasicTouchButtonCellPositionFactory__init_0__p*(this: BasicTouchButtonCellPositionFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicTouchButtonCellPositionFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicTouchButtonCellPositionFactory__init_0__p;
PROCEDURE BasicTouchButtonCellPositionFactory__new_0__p*(): Object;
  VAR this: BasicTouchButtonCellPositionFactory;
BEGIN
    BasicTouchButtonCellPositionFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicTouchButtonCellPositionFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicTouchButtonCellPositionFactory__new_0__p;
PROCEDURE BasicTouchButtonCellPositionFactory__s_init_0__p*();
BEGIN
    BasicTouchButtonCellPositionFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicTouchButtonCellPositionFactory__s_init_0__p;

