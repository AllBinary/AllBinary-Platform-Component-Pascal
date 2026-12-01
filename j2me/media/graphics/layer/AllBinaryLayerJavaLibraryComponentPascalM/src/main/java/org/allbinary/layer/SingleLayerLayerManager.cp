(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.layer*)

(*jclass SingleLayerLayerManager extends LayerManager*)
TYPE
  SingleLayerLayerManager* = POINTER TO SingleLayerLayerManagerDesc;
  SingleLayerLayerManagerDesc* = EXTENSIBLE RECORD (LayerManagerDesc)
  END;
VAR
  SingleLayerLayerManager__sinit: BOOLEAN;
PROCEDURE SingleLayerLayerManager__clinit*();
BEGIN
    IF SingleLayerLayerManager__sinit THEN RETURN END;
    SingleLayerLayerManager__sinit := TRUE;
    LayerManager__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SingleLayerLayerManager__clinit;
PROCEDURE SingleLayerLayerManager__initFields*(this: SingleLayerLayerManager);
BEGIN
END SingleLayerLayerManager__initFields;
PROCEDURE SingleLayerLayerManager__init_0__p*(this: SingleLayerLayerManager);
BEGIN
        LayerManager__init_1__hO(this, LayerManagerNoDebug__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        SingleLayerLayerManager__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SingleLayerLayerManager__init_0__p;
PROCEDURE SingleLayerLayerManager__new_0__p*(): Object;
  VAR this: SingleLayerLayerManager;
BEGIN
    SingleLayerLayerManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SingleLayerLayerManager__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SingleLayerLayerManager__new_0__p;

