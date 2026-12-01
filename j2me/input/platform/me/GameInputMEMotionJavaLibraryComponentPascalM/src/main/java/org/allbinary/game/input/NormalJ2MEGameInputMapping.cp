(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass NormalJ2MEGameInputMapping extends J2MEGameInputMapping*)
TYPE
  NormalJ2MEGameInputMapping* = POINTER TO NormalJ2MEGameInputMappingDesc;
  NormalJ2MEGameInputMappingDesc* = EXTENSIBLE RECORD (J2MEGameInputMappingDesc)
  END;
VAR
  NormalJ2MEGameInputMapping__sinit: BOOLEAN;
PROCEDURE NormalJ2MEGameInputMapping__clinit*();
BEGIN
    IF NormalJ2MEGameInputMapping__sinit THEN RETURN END;
    NormalJ2MEGameInputMapping__sinit := TRUE;
    J2MEGameInputMapping__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NormalJ2MEGameInputMapping__clinit;
PROCEDURE NormalJ2MEGameInputMapping__initFields*(this: NormalJ2MEGameInputMapping);
BEGIN
END NormalJ2MEGameInputMapping__initFields;
PROCEDURE NormalJ2MEGameInputMapping__init_0__p*(this: NormalJ2MEGameInputMapping);
BEGIN
    J2MEGameInputMapping__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NormalJ2MEGameInputMapping__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NormalJ2MEGameInputMapping__init_0__p;
PROCEDURE NormalJ2MEGameInputMapping__new_0__p*(): Object;
  VAR this: NormalJ2MEGameInputMapping;
BEGIN
    NormalJ2MEGameInputMapping__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NormalJ2MEGameInputMapping__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NormalJ2MEGameInputMapping__new_0__p;
PROCEDURE (VAR this: NormalJ2MEGameInputMappingDesc) m_getDefault_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getInputMapping_0__h__cNormalJ2MEDefaultGameInputMapping(NormalJ2MEDefaultGameInputMapping__new_0__h());
    RETURN NIL;
END m_getDefault_0__p_rO;

