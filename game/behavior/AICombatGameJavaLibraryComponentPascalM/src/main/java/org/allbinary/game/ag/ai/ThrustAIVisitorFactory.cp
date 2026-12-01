(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass ThrustAIVisitorFactory extends Object*)
TYPE
  ThrustAIVisitorFactory* = POINTER TO ThrustAIVisitorFactoryDesc;
  ThrustAIVisitorFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ThrustAIVisitorFactory__sinit: BOOLEAN;
  ThrustAIVisitorFactory__sv_instance*: Object;
PROCEDURE ThrustAIVisitorFactory__sget_instance*(): Object; BEGIN ThrustAIVisitorFactory__clinit(); RETURN ThrustAIVisitorFactory__sv_instance END ThrustAIVisitorFactory__sget_instance;
PROCEDURE ThrustAIVisitorFactory__sset_instance*(v: Object): Object; BEGIN ThrustAIVisitorFactory__clinit(); ThrustAIVisitorFactory__sv_instance := v; RETURN v END ThrustAIVisitorFactory__sset_instance;
PROCEDURE ThrustAIVisitorFactory__clinit*();
BEGIN
    IF ThrustAIVisitorFactory__sinit THEN RETURN END;
    ThrustAIVisitorFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ThrustAIVisitorFactory__sv_instance := ThrustAIVisitor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ThrustAIVisitorFactory__clinit;
PROCEDURE ThrustAIVisitorFactory__initFields*(this: ThrustAIVisitorFactory);
BEGIN
END ThrustAIVisitorFactory__initFields;
PROCEDURE ThrustAIVisitorFactory__init_0__p*(this: ThrustAIVisitorFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ThrustAIVisitorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ThrustAIVisitorFactory__init_0__p;
PROCEDURE ThrustAIVisitorFactory__new_0__p*(): Object;
  VAR this: ThrustAIVisitorFactory;
BEGIN
    ThrustAIVisitorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ThrustAIVisitorFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ThrustAIVisitorFactory__new_0__p;
PROCEDURE ThrustAIVisitorFactory__s_getInstance_0__p*(): Object;
BEGIN
    ThrustAIVisitorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ThrustAIVisitorFactory__sget_instance();
    RETURN NIL;
END ThrustAIVisitorFactory__s_getInstance_0__p;

