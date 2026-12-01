(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass LastKeyAIVisitorFactory extends Object*)
TYPE
  LastKeyAIVisitorFactory* = POINTER TO LastKeyAIVisitorFactoryDesc;
  LastKeyAIVisitorFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LastKeyAIVisitorFactory__sinit: BOOLEAN;
  LastKeyAIVisitorFactory__sv_instance*: Object;
PROCEDURE LastKeyAIVisitorFactory__sget_instance*(): Object; BEGIN LastKeyAIVisitorFactory__clinit(); RETURN LastKeyAIVisitorFactory__sv_instance END LastKeyAIVisitorFactory__sget_instance;
PROCEDURE LastKeyAIVisitorFactory__sset_instance*(v: Object): Object; BEGIN LastKeyAIVisitorFactory__clinit(); LastKeyAIVisitorFactory__sv_instance := v; RETURN v END LastKeyAIVisitorFactory__sset_instance;
PROCEDURE LastKeyAIVisitorFactory__clinit*();
BEGIN
    IF LastKeyAIVisitorFactory__sinit THEN RETURN END;
    LastKeyAIVisitorFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LastKeyAIVisitorFactory__sv_instance := LastKeyAIVisitor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LastKeyAIVisitorFactory__clinit;
PROCEDURE LastKeyAIVisitorFactory__initFields*(this: LastKeyAIVisitorFactory);
BEGIN
END LastKeyAIVisitorFactory__initFields;
PROCEDURE LastKeyAIVisitorFactory__init_0__p*(this: LastKeyAIVisitorFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LastKeyAIVisitorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LastKeyAIVisitorFactory__init_0__p;
PROCEDURE LastKeyAIVisitorFactory__new_0__p*(): Object;
  VAR this: LastKeyAIVisitorFactory;
BEGIN
    LastKeyAIVisitorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LastKeyAIVisitorFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LastKeyAIVisitorFactory__new_0__p;
PROCEDURE LastKeyAIVisitorFactory__s_getInstance_0__p*(): Object;
BEGIN
    LastKeyAIVisitorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LastKeyAIVisitorFactory__sget_instance();
    RETURN NIL;
END LastKeyAIVisitorFactory__s_getInstance_0__p;

