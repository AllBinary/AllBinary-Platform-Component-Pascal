(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass VectorExplosionType extends Object*)
TYPE
  VectorExplosionType* = POINTER TO VectorExplosionTypeDesc;
  VectorExplosionTypeDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  VectorExplosionType__sinit: BOOLEAN;
PROCEDURE VectorExplosionType__clinit*();
BEGIN
    IF VectorExplosionType__sinit THEN RETURN END;
    VectorExplosionType__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END VectorExplosionType__clinit;
PROCEDURE VectorExplosionType__initFields*(this: VectorExplosionType);
BEGIN
END VectorExplosionType__initFields;
PROCEDURE VectorExplosionType__init_0__p*(this: VectorExplosionType);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    VectorExplosionType__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END VectorExplosionType__init_0__p;
PROCEDURE VectorExplosionType__new_0__p*(): Object;
  VAR this: VectorExplosionType;
BEGIN
    VectorExplosionType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VectorExplosionType__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VectorExplosionType__new_0__p;

