(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.tracking*)

(*jclass GenericTrackingLayerCircularStaticPool extends AllBinaryLayerCircularPool*)
TYPE
  GenericTrackingLayerCircularStaticPool* = POINTER TO GenericTrackingLayerCircularStaticPoolDesc;
  GenericTrackingLayerCircularStaticPoolDesc* = EXTENSIBLE RECORD (AllBinaryLayerCircularPoolDesc)
  END;
VAR
  GenericTrackingLayerCircularStaticPool__sinit: BOOLEAN;
  GenericTrackingLayerCircularStaticPool__sv_SINGLETON*: Object;
PROCEDURE GenericTrackingLayerCircularStaticPool__sget_SINGLETON*(): Object; BEGIN GenericTrackingLayerCircularStaticPool__clinit(); RETURN GenericTrackingLayerCircularStaticPool__sv_SINGLETON END GenericTrackingLayerCircularStaticPool__sget_SINGLETON;
PROCEDURE GenericTrackingLayerCircularStaticPool__sset_SINGLETON*(v: Object): Object; BEGIN GenericTrackingLayerCircularStaticPool__clinit(); GenericTrackingLayerCircularStaticPool__sv_SINGLETON := v; RETURN v END GenericTrackingLayerCircularStaticPool__sset_SINGLETON;
PROCEDURE GenericTrackingLayerCircularStaticPool__clinit*();
BEGIN
    IF GenericTrackingLayerCircularStaticPool__sinit THEN RETURN END;
    GenericTrackingLayerCircularStaticPool__sinit := TRUE;
    AllBinaryLayerCircularPool__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GenericTrackingLayerCircularStaticPool__sv_SINGLETON := GenericTrackingLayerCircularStaticPool__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GenericTrackingLayerCircularStaticPool__clinit;
PROCEDURE GenericTrackingLayerCircularStaticPool__initFields*(this: GenericTrackingLayerCircularStaticPool);
BEGIN
END GenericTrackingLayerCircularStaticPool__initFields;
PROCEDURE GenericTrackingLayerCircularStaticPool__init_0__p*(this: GenericTrackingLayerCircularStaticPool);
BEGIN
    AllBinaryLayerCircularPool__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericTrackingLayerCircularStaticPool__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GenericTrackingLayerCircularStaticPool__init_0__p;
PROCEDURE GenericTrackingLayerCircularStaticPool__new_0__p*(): Object;
  VAR this: GenericTrackingLayerCircularStaticPool;
BEGIN
    GenericTrackingLayerCircularStaticPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericTrackingLayerCircularStaticPool__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericTrackingLayerCircularStaticPool__new_0__p;
PROCEDURE GenericTrackingLayerCircularStaticPool__s_getInstance_0__p*(): Object;
BEGIN
    GenericTrackingLayerCircularStaticPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GenericTrackingLayerCircularStaticPool__sget_SINGLETON();
    RETURN NIL;
END GenericTrackingLayerCircularStaticPool__s_getInstance_0__p;

