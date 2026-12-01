(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.collision.layer*)

(*jclass CollidableInterfaceLayerProcessor extends LayerProcessor*)
TYPE
  CollidableInterfaceLayerProcessor* = POINTER TO CollidableInterfaceLayerProcessorDesc;
  CollidableInterfaceLayerProcessorDesc* = EXTENSIBLE RECORD (LayerProcessorDesc)
  END;
VAR
  CollidableInterfaceLayerProcessor__sinit: BOOLEAN;
PROCEDURE CollidableInterfaceLayerProcessor__clinit*();
BEGIN
    IF CollidableInterfaceLayerProcessor__sinit THEN RETURN END;
    CollidableInterfaceLayerProcessor__sinit := TRUE;
    LayerProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CollidableInterfaceLayerProcessor__clinit;
PROCEDURE CollidableInterfaceLayerProcessor__initFields*(this: CollidableInterfaceLayerProcessor);
BEGIN
END CollidableInterfaceLayerProcessor__initFields;
PROCEDURE CollidableInterfaceLayerProcessor__init_0__p*(this: CollidableInterfaceLayerProcessor);
BEGIN
        LayerProcessor__init_1__hO(this, CollidableInterfaceLayerManager__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        CollidableInterfaceLayerProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CollidableInterfaceLayerProcessor__init_0__p;
PROCEDURE CollidableInterfaceLayerProcessor__new_0__p*(): Object;
  VAR this: CollidableInterfaceLayerProcessor;
BEGIN
    CollidableInterfaceLayerProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CollidableInterfaceLayerProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CollidableInterfaceLayerProcessor__new_0__p;
PROCEDURE (VAR this: CollidableInterfaceLayerProcessorDesc) m_processAt_3__pOOI_rV*(l_allBinaryLayerManager: Object; l_layerInterface: Object; l_index: INTEGER), EXTENSIBLE;
  VAR
    l_collidableInterfaceCompositeInterface: Object;
BEGIN
        l_collidableInterfaceCompositeInterface := jcast_CollidableInterfaceCompositeInterface(l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isCollidable_1__hO__cCollidableBaseBehavior(jm_getCollidableInferface_0__h__cCollidableInterfaceCompositeInterface(l_collidableInterfaceCompositeInterface), jcast_CollidableCompositeLayer(l_collidableInterfaceCompositeInterface)) THEN
            jm_process_3__hOOI__cAllBinaryCollisionManager(AllBinaryCollisionManager__s_getInstance_0__h(), CollidableInterfaceLayerProcessor__u_getLayerManager_0__h(this.jself), l_collidableInterfaceCompositeInterface, l_index);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processAt_3__pOOI_rV;
PROCEDURE (VAR this: CollidableInterfaceLayerProcessorDesc) m_isProcessorLayer_1__pO_rZ*(l_layerInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF jm_implmentsCollidableInterface_0__h__cAllBinaryLayer(l_layerInterface) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isProcessorLayer_1__pO_rZ;

