(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass LaptopGameInputMapping extends PCGameInputMapping*)
TYPE
  LaptopGameInputMapping* = POINTER TO LaptopGameInputMappingDesc;
  LaptopGameInputMappingDesc* = EXTENSIBLE RECORD (PCGameInputMappingDesc)
  END;
VAR
  LaptopGameInputMapping__sinit: BOOLEAN;
PROCEDURE LaptopGameInputMapping__clinit*();
BEGIN
    IF LaptopGameInputMapping__sinit THEN RETURN END;
    LaptopGameInputMapping__sinit := TRUE;
    PCGameInputMapping__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LaptopGameInputMapping__clinit;
PROCEDURE LaptopGameInputMapping__initFields*(this: LaptopGameInputMapping);
BEGIN
END LaptopGameInputMapping__initFields;
PROCEDURE LaptopGameInputMapping__init_0__p*(this: LaptopGameInputMapping);
BEGIN
    PCGameInputMapping__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LaptopGameInputMapping__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LaptopGameInputMapping__init_0__p;
PROCEDURE LaptopGameInputMapping__new_0__p*(): Object;
  VAR this: LaptopGameInputMapping;
BEGIN
    LaptopGameInputMapping__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LaptopGameInputMapping__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LaptopGameInputMapping__new_0__p;
PROCEDURE (VAR this: LaptopGameInputMappingDesc) m_getDefault_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getInputMapping_0__h__cLaptopDefaultGameInputMapping(LaptopDefaultGameInputMapping__new_0__h());
    RETURN NIL;
END m_getDefault_0__p_rO;

