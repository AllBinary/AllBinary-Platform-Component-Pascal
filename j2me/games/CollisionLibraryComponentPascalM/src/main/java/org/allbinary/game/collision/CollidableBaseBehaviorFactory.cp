(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.collision*)

(*jclass CollidableBaseBehaviorFactory extends Object implements CollidableBaseBehaviorFactoryInterface*)
TYPE
  CollidableBaseBehaviorFactory* = POINTER TO CollidableBaseBehaviorFactoryDesc;
  CollidableBaseBehaviorFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  CollidableBaseBehaviorFactory__sinit: BOOLEAN;
PROCEDURE CollidableBaseBehaviorFactory__clinit*();
BEGIN
    IF CollidableBaseBehaviorFactory__sinit THEN RETURN END;
    CollidableBaseBehaviorFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CollidableBaseBehaviorFactory__clinit;
PROCEDURE CollidableBaseBehaviorFactory__initFields*(this: CollidableBaseBehaviorFactory);
BEGIN
END CollidableBaseBehaviorFactory__initFields;
PROCEDURE CollidableBaseBehaviorFactory__init_0__p*(this: CollidableBaseBehaviorFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CollidableBaseBehaviorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CollidableBaseBehaviorFactory__init_0__p;
PROCEDURE CollidableBaseBehaviorFactory__new_0__p*(): Object;
  VAR this: CollidableBaseBehaviorFactory;
BEGIN
    CollidableBaseBehaviorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CollidableBaseBehaviorFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CollidableBaseBehaviorFactory__new_0__p;
PROCEDURE (VAR this: CollidableBaseBehaviorFactoryDesc) m_createBehavior_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_createBehavior_0__p_rO;

