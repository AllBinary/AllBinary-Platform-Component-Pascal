(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass MotionJ2MEGameInputMapping extends J2MEGameInputMapping*)
TYPE
  MotionJ2MEGameInputMapping* = POINTER TO MotionJ2MEGameInputMappingDesc;
  MotionJ2MEGameInputMappingDesc* = EXTENSIBLE RECORD (J2MEGameInputMappingDesc)
  END;
VAR
  MotionJ2MEGameInputMapping__sinit: BOOLEAN;
PROCEDURE MotionJ2MEGameInputMapping__clinit*();
BEGIN
    IF MotionJ2MEGameInputMapping__sinit THEN RETURN END;
    MotionJ2MEGameInputMapping__sinit := TRUE;
    J2MEGameInputMapping__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MotionJ2MEGameInputMapping__clinit;
PROCEDURE MotionJ2MEGameInputMapping__initFields*(this: MotionJ2MEGameInputMapping);
BEGIN
END MotionJ2MEGameInputMapping__initFields;
PROCEDURE MotionJ2MEGameInputMapping__init_0__p*(this: MotionJ2MEGameInputMapping);
BEGIN
    J2MEGameInputMapping__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MotionJ2MEGameInputMapping__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MotionJ2MEGameInputMapping__init_0__p;
PROCEDURE MotionJ2MEGameInputMapping__new_0__p*(): Object;
  VAR this: MotionJ2MEGameInputMapping;
BEGIN
    MotionJ2MEGameInputMapping__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MotionJ2MEGameInputMapping__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MotionJ2MEGameInputMapping__new_0__p;
PROCEDURE (VAR this: MotionJ2MEGameInputMappingDesc) m_getDefault_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getInputMapping_0__h__cMotionJ2MEDefaultGameInputMapping(MotionJ2MEDefaultGameInputMapping__new_0__h());
    RETURN NIL;
END m_getDefault_0__p_rO;

