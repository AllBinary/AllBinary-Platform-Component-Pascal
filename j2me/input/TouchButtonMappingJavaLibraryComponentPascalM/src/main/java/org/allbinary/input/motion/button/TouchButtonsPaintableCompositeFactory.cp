(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass TouchButtonsPaintableCompositeFactory extends Object*)
TYPE
  TouchButtonsPaintableCompositeFactory* = POINTER TO TouchButtonsPaintableCompositeFactoryDesc;
  TouchButtonsPaintableCompositeFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TouchButtonsPaintableCompositeFactory__sinit: BOOLEAN;
PROCEDURE TouchButtonsPaintableCompositeFactory__clinit*();
BEGIN
    IF TouchButtonsPaintableCompositeFactory__sinit THEN RETURN END;
    TouchButtonsPaintableCompositeFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonsPaintableCompositeFactory__clinit;
PROCEDURE TouchButtonsPaintableCompositeFactory__initFields*(this: TouchButtonsPaintableCompositeFactory);
BEGIN
END TouchButtonsPaintableCompositeFactory__initFields;
PROCEDURE TouchButtonsPaintableCompositeFactory__init_0__p*(this: TouchButtonsPaintableCompositeFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TouchButtonsPaintableCompositeFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonsPaintableCompositeFactory__init_0__p;
PROCEDURE TouchButtonsPaintableCompositeFactory__new_0__p*(): Object;
  VAR this: TouchButtonsPaintableCompositeFactory;
BEGIN
    TouchButtonsPaintableCompositeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchButtonsPaintableCompositeFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchButtonsPaintableCompositeFactory__new_0__p;
PROCEDURE TouchButtonsPaintableCompositeFactory__s_getInstance_2__pOO*(l_inputMappingInterface: Object; l_basicColor: Object): Object;
BEGIN
    TouchButtonsPaintableCompositeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TouchButtonsPaintableComposite__new_2__hOO(l_inputMappingInterface, l_basicColor);
    RETURN NIL;
END TouchButtonsPaintableCompositeFactory__s_getInstance_2__pOO;

