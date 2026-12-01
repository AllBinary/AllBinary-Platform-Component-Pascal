(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.color*)

(*jclass BasicColorUtilFactory extends Object*)
TYPE
  BasicColorUtilFactory* = POINTER TO BasicColorUtilFactoryDesc;
  BasicColorUtilFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BasicColorUtilFactory__sinit: BOOLEAN;
PROCEDURE BasicColorUtilFactory__clinit*();
BEGIN
    IF BasicColorUtilFactory__sinit THEN RETURN END;
    BasicColorUtilFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicColorUtilFactory__clinit;
PROCEDURE BasicColorUtilFactory__initFields*(this: BasicColorUtilFactory);
BEGIN
END BasicColorUtilFactory__initFields;
PROCEDURE BasicColorUtilFactory__init_0__p*(this: BasicColorUtilFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicColorUtilFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicColorUtilFactory__init_0__p;
PROCEDURE BasicColorUtilFactory__new_0__p*(): Object;
  VAR this: BasicColorUtilFactory;
BEGIN
    BasicColorUtilFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicColorUtilFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicColorUtilFactory__new_0__p;
PROCEDURE BasicColorUtilFactory__s_getInstance_0__p*(): Object;
BEGIN
    BasicColorUtilFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicColorUtil__s_getInstance_0__h();
    RETURN NIL;
END BasicColorUtilFactory__s_getInstance_0__p;

