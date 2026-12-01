(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.pickup.life*)

(*jclass LifeResources extends Object*)
TYPE
  LifeResources* = POINTER TO LifeResourcesDesc;
  LifeResourcesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_RESOURCE*: Object;
  END;
VAR
  LifeResources__sinit: BOOLEAN;
  LifeResources__sv_SINGLETON*: Object;
PROCEDURE LifeResources__sget_SINGLETON*(): Object; BEGIN LifeResources__clinit(); RETURN LifeResources__sv_SINGLETON END LifeResources__sget_SINGLETON;
PROCEDURE LifeResources__sset_SINGLETON*(v: Object): Object; BEGIN LifeResources__clinit(); LifeResources__sv_SINGLETON := v; RETURN v END LifeResources__sset_SINGLETON;
PROCEDURE LifeResources__clinit*();
BEGIN
    IF LifeResources__sinit THEN RETURN END;
    LifeResources__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LifeResources__sv_SINGLETON := LifeResources__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LifeResources__clinit;
PROCEDURE LifeResources__initFields*(this: LifeResources);
BEGIN
    this.f_RESOURCE := jr_str("life_drop_20_by_20.png");
    IF jr_exc # NIL THEN RETURN END;
END LifeResources__initFields;
PROCEDURE LifeResources__init_0__p*(this: LifeResources);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LifeResources__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LifeResources__init_0__p;
PROCEDURE LifeResources__new_0__p*(): Object;
  VAR this: LifeResources;
BEGIN
    LifeResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LifeResources__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LifeResources__new_0__p;
PROCEDURE LifeResources__s_getInstance_0__p*(): Object;
BEGIN
    LifeResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LifeResources__sget_SINGLETON();
    RETURN NIL;
END LifeResources__s_getInstance_0__p;

