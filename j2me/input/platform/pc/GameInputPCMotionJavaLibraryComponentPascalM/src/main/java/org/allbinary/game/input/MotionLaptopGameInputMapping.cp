(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass MotionLaptopGameInputMapping extends PCGameInputMapping*)
TYPE
  MotionLaptopGameInputMapping* = POINTER TO MotionLaptopGameInputMappingDesc;
  MotionLaptopGameInputMappingDesc* = EXTENSIBLE RECORD (PCGameInputMappingDesc)
  END;
VAR
  MotionLaptopGameInputMapping__sinit: BOOLEAN;
PROCEDURE MotionLaptopGameInputMapping__clinit*();
BEGIN
    IF MotionLaptopGameInputMapping__sinit THEN RETURN END;
    MotionLaptopGameInputMapping__sinit := TRUE;
    PCGameInputMapping__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MotionLaptopGameInputMapping__clinit;
PROCEDURE MotionLaptopGameInputMapping__initFields*(this: MotionLaptopGameInputMapping);
BEGIN
END MotionLaptopGameInputMapping__initFields;
PROCEDURE MotionLaptopGameInputMapping__init_0__p*(this: MotionLaptopGameInputMapping);
BEGIN
    PCGameInputMapping__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MotionLaptopGameInputMapping__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MotionLaptopGameInputMapping__init_0__p;
PROCEDURE MotionLaptopGameInputMapping__new_0__p*(): Object;
  VAR this: MotionLaptopGameInputMapping;
BEGIN
    MotionLaptopGameInputMapping__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MotionLaptopGameInputMapping__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MotionLaptopGameInputMapping__new_0__p;
PROCEDURE (VAR this: MotionLaptopGameInputMappingDesc) m_getDefault_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getInputMapping_0__h__cMotionLaptopDefaultGameInputMapping(MotionLaptopDefaultGameInputMapping__new_0__h());
    RETURN NIL;
END m_getDefault_0__p_rO;

