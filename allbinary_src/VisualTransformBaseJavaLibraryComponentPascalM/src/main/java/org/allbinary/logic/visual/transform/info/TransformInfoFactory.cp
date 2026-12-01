(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.info*)

(*jclass TransformInfoFactory extends Object*)
TYPE
  TransformInfoFactory* = POINTER TO TransformInfoFactoryDesc;
  TransformInfoFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TransformInfoFactory__sinit: BOOLEAN;
PROCEDURE TransformInfoFactory__clinit*();
BEGIN
    IF TransformInfoFactory__sinit THEN RETURN END;
    TransformInfoFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoFactory__clinit;
PROCEDURE TransformInfoFactory__initFields*(this: TransformInfoFactory);
BEGIN
END TransformInfoFactory__initFields;
PROCEDURE TransformInfoFactory__init_0__p*(this: TransformInfoFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoFactory__init_0__p;
PROCEDURE TransformInfoFactory__new_0__p*(): Object;
  VAR this: TransformInfoFactory;
BEGIN
    TransformInfoFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoFactory__new_0__p;
PROCEDURE (VAR this: TransformInfoFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getInstance_0__p_rO;

