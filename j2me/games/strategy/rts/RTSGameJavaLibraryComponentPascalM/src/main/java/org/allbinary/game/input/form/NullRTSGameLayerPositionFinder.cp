(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.form*)

(*jclass NullRTSGameLayerPositionFinder extends Object implements LayerPositionFinderInterface*)
TYPE
  NullRTSGameLayerPositionFinder* = POINTER TO NullRTSGameLayerPositionFinderDesc;
  NullRTSGameLayerPositionFinderDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullRTSGameLayerPositionFinder__sinit: BOOLEAN;
  NullRTSGameLayerPositionFinder__sv_instance*: Object;
PROCEDURE NullRTSGameLayerPositionFinder__sget_instance*(): Object; BEGIN NullRTSGameLayerPositionFinder__clinit(); RETURN NullRTSGameLayerPositionFinder__sv_instance END NullRTSGameLayerPositionFinder__sget_instance;
PROCEDURE NullRTSGameLayerPositionFinder__sset_instance*(v: Object): Object; BEGIN NullRTSGameLayerPositionFinder__clinit(); NullRTSGameLayerPositionFinder__sv_instance := v; RETURN v END NullRTSGameLayerPositionFinder__sset_instance;
PROCEDURE NullRTSGameLayerPositionFinder__clinit*();
BEGIN
    IF NullRTSGameLayerPositionFinder__sinit THEN RETURN END;
    NullRTSGameLayerPositionFinder__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullRTSGameLayerPositionFinder__sv_instance := NullRTSGameLayerPositionFinder__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullRTSGameLayerPositionFinder__clinit;
PROCEDURE NullRTSGameLayerPositionFinder__initFields*(this: NullRTSGameLayerPositionFinder);
BEGIN
END NullRTSGameLayerPositionFinder__initFields;
PROCEDURE NullRTSGameLayerPositionFinder__s_getInstance_0__p*(): Object;
BEGIN
    NullRTSGameLayerPositionFinder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullRTSGameLayerPositionFinder__sget_instance();
    RETURN NIL;
END NullRTSGameLayerPositionFinder__s_getInstance_0__p;
PROCEDURE NullRTSGameLayerPositionFinder__init_0__p*(this: NullRTSGameLayerPositionFinder);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullRTSGameLayerPositionFinder__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullRTSGameLayerPositionFinder__init_0__p;
PROCEDURE NullRTSGameLayerPositionFinder__new_0__p*(): Object;
  VAR this: NullRTSGameLayerPositionFinder;
BEGIN
    NullRTSGameLayerPositionFinder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullRTSGameLayerPositionFinder__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullRTSGameLayerPositionFinder__new_0__p;
PROCEDURE (VAR this: NullRTSGameLayerPositionFinderDesc) m_getLayerInterface_1__pO_rO*(l_geographicMapCellPosition: Object): Object, EXTENSIBLE;
  VAR
    l_layerInterface: Object;
BEGIN
        l_layerInterface := jm_getLayerInterface_1__hO__cDropCellPositionHistory(DropCellPositionHistory__s_getInstance_0__h(), l_geographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_layerInterface;
    RETURN NIL;
END m_getLayerInterface_1__pO_rO;

