(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass LayerPlacementTypeFactory extends Object*)
TYPE
  LayerPlacementTypeFactory* = POINTER TO LayerPlacementTypeFactoryDesc;
  LayerPlacementTypeFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_MAP*: Object;
    f_LEFT*: Object;
    f_DOWN*: Object;
    f_UP*: Object;
    f_RIGHT*: Object;
  END;
VAR
  LayerPlacementTypeFactory__sinit: BOOLEAN;
  LayerPlacementTypeFactory__sv_instance*: Object;
PROCEDURE LayerPlacementTypeFactory__sget_instance*(): Object; BEGIN LayerPlacementTypeFactory__clinit(); RETURN LayerPlacementTypeFactory__sv_instance END LayerPlacementTypeFactory__sget_instance;
PROCEDURE LayerPlacementTypeFactory__sset_instance*(v: Object): Object; BEGIN LayerPlacementTypeFactory__clinit(); LayerPlacementTypeFactory__sv_instance := v; RETURN v END LayerPlacementTypeFactory__sset_instance;
PROCEDURE LayerPlacementTypeFactory__clinit*();
BEGIN
    IF LayerPlacementTypeFactory__sinit THEN RETURN END;
    LayerPlacementTypeFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LayerPlacementTypeFactory__sv_instance := LayerPlacementTypeFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LayerPlacementTypeFactory__clinit;
PROCEDURE LayerPlacementTypeFactory__initFields*(this: LayerPlacementTypeFactory);
BEGIN
    this.f_MAP := LayerPlacementType__new_1__hI(Integer__sget_MAX_VALUE());
    IF jr_exc # NIL THEN RETURN END;
    this.f_LEFT := LayerPlacementType__new_1__hI(jm_getValue_0__h__cDirection(jgetf_LEFT__cDirectionFactory(DirectionFactory__s_getInstance_0__h())));
    IF jr_exc # NIL THEN RETURN END;
    this.f_DOWN := LayerPlacementType__new_1__hI(jm_getValue_0__h__cDirection(jgetf_DOWN__cDirectionFactory(DirectionFactory__s_getInstance_0__h())));
    IF jr_exc # NIL THEN RETURN END;
    this.f_UP := LayerPlacementType__new_1__hI(jm_getValue_0__h__cDirection(jgetf_UP__cDirectionFactory(DirectionFactory__s_getInstance_0__h())));
    IF jr_exc # NIL THEN RETURN END;
    this.f_RIGHT := LayerPlacementType__new_1__hI(jm_getValue_0__h__cDirection(jgetf_RIGHT__cDirectionFactory(DirectionFactory__s_getInstance_0__h())));
    IF jr_exc # NIL THEN RETURN END;
END LayerPlacementTypeFactory__initFields;
PROCEDURE LayerPlacementTypeFactory__init_0__p*(this: LayerPlacementTypeFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LayerPlacementTypeFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LayerPlacementTypeFactory__init_0__p;
PROCEDURE LayerPlacementTypeFactory__new_0__p*(): Object;
  VAR this: LayerPlacementTypeFactory;
BEGIN
    LayerPlacementTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LayerPlacementTypeFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LayerPlacementTypeFactory__new_0__p;
PROCEDURE LayerPlacementTypeFactory__s_getInstance_0__p*(): Object;
BEGIN
    LayerPlacementTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LayerPlacementTypeFactory__sget_instance();
    RETURN NIL;
END LayerPlacementTypeFactory__s_getInstance_0__p;

