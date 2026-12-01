(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.collision*)

(*jclass OptimizedAllBinaryCollisionLayerProcessorForCollidableLayer extends LayerProcessor*)
TYPE
  OptimizedAllBinaryCollisionLayerProcessorForCollidableLayer* = POINTER TO OptimizedAllBinaryCollisionLayerProcessorForCollidableLayerDesc;
  OptimizedAllBinaryCollisionLayerProcessorForCollidableLayerDesc* = EXTENSIBLE RECORD (LayerProcessorDesc)
  END;
VAR
  OptimizedAllBinaryCollisionLayerProcessorForCollidableLayer__sinit: BOOLEAN;
PROCEDURE OptimizedAllBinaryCollisionLayerProcessorForCollidableLayer__clinit*();
BEGIN
    IF OptimizedAllBinaryCollisionLayerProcessorForCollidableLayer__sinit THEN RETURN END;
    OptimizedAllBinaryCollisionLayerProcessorForCollidableLayer__sinit := TRUE;
    LayerProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OptimizedAllBinaryCollisionLayerProcessorForCollidableLayer__clinit;
PROCEDURE OptimizedAllBinaryCollisionLayerProcessorForCollidableLayer__initFields*(this: OptimizedAllBinaryCollisionLayerProcessorForCollidableLayer);
BEGIN
END OptimizedAllBinaryCollisionLayerProcessorForCollidableLayer__initFields;
PROCEDURE OptimizedAllBinaryCollisionLayerProcessorForCollidableLayer__init_0__p*(this: OptimizedAllBinaryCollisionLayerProcessorForCollidableLayer);
BEGIN
        LayerProcessor__init_1__hO(this, OptimizedAllBinaryCollisionLayerManager__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        OptimizedAllBinaryCollisionLayerProcessorForCollidableLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END OptimizedAllBinaryCollisionLayerProcessorForCollidableLayer__init_0__p;
PROCEDURE OptimizedAllBinaryCollisionLayerProcessorForCollidableLayer__new_0__p*(): Object;
  VAR this: OptimizedAllBinaryCollisionLayerProcessorForCollidableLayer;
BEGIN
    OptimizedAllBinaryCollisionLayerProcessorForCollidableLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OptimizedAllBinaryCollisionLayerProcessorForCollidableLayer__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OptimizedAllBinaryCollisionLayerProcessorForCollidableLayer__new_0__p;
PROCEDURE (VAR this: OptimizedAllBinaryCollisionLayerProcessorForCollidableLayerDesc) m_processAt_3__pOOI_rV*(l_allBinaryLayerManager: Object; l_layerInterface: Object; l_startIndex: INTEGER), EXTENSIBLE;
  VAR
    l_collidableInterfaceCompositeInterface: Object;
    l_collidableBase: Object;
    l_layerManager: Object;
    l_size: INTEGER;
    l_collidableInterfaceCompositeInterface2: Object;
    l_collidableBase2: Object;
    l_index: INTEGER;
BEGIN
        l_collidableInterfaceCompositeInterface := jcast_CollidableCompositeLayer(l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_collidableBase := jm_getCollidableInferface_0__h__cCollidableCompositeLayer(l_collidableInterfaceCompositeInterface);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isCollidable_1__hO__cCollidableBaseBehavior(l_collidableBase, l_collidableInterfaceCompositeInterface) THEN
            l_layerManager := OptimizedAllBinaryCollisionLayerProcessorForCollidableLayer__u_getLayerManager_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_getSize_0__h__cLayerManager(l_layerManager);
            IF jr_exc # NIL THEN RETURN END;
            
            
            l_index := (l_startIndex + 1);
            IF jr_exc # NIL THEN RETURN END;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_collidableInterfaceCompositeInterface2 := jcast_CollidableCompositeLayer(jm_getLayerAt_1__hI__cLayerManager(l_layerManager, l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_collidableBase2 := jm_getCollidableInferface_0__h__cCollidableCompositeLayer(l_collidableInterfaceCompositeInterface2);
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_isCollidable_1__hO__cCollidableBaseBehavior(l_collidableBase2, l_collidableInterfaceCompositeInterface) & jm_isCollision_2__hOO__cCollidableBaseBehavior(l_collidableBase, l_collidableInterfaceCompositeInterface, l_collidableInterfaceCompositeInterface2)) THEN
                    jm_collide_2__hOO__cCollidableBaseBehavior(l_collidableBase, l_collidableInterfaceCompositeInterface, l_collidableInterfaceCompositeInterface2);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_collide_2__hOO__cCollidableBaseBehavior(l_collidableBase2, l_collidableInterfaceCompositeInterface2, l_collidableInterfaceCompositeInterface);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processAt_3__pOOI_rV;
PROCEDURE (VAR this: OptimizedAllBinaryCollisionLayerProcessorForCollidableLayerDesc) m_isProcessorLayer_1__pO_rZ*(l_layerInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF jm_implmentsCollidableInterface_0__h__cAllBinaryLayer(l_layerInterface) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isProcessorLayer_1__pO_rZ;

