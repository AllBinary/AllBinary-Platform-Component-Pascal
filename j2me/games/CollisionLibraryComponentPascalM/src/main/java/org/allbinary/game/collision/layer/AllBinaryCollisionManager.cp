(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.collision.layer*)

(*jclass AllBinaryCollisionManager extends Object*)
TYPE
  AllBinaryCollisionManager* = POINTER TO AllBinaryCollisionManagerDesc;
  AllBinaryCollisionManagerDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AllBinaryCollisionManager__sinit: BOOLEAN;
  AllBinaryCollisionManager__sv_allBinaryCollisionManager*: Object;
PROCEDURE AllBinaryCollisionManager__sget_allBinaryCollisionManager*(): Object; BEGIN AllBinaryCollisionManager__clinit(); RETURN AllBinaryCollisionManager__sv_allBinaryCollisionManager END AllBinaryCollisionManager__sget_allBinaryCollisionManager;
PROCEDURE AllBinaryCollisionManager__sset_allBinaryCollisionManager*(v: Object): Object; BEGIN AllBinaryCollisionManager__clinit(); AllBinaryCollisionManager__sv_allBinaryCollisionManager := v; RETURN v END AllBinaryCollisionManager__sset_allBinaryCollisionManager;
PROCEDURE AllBinaryCollisionManager__clinit*();
BEGIN
    IF AllBinaryCollisionManager__sinit THEN RETURN END;
    AllBinaryCollisionManager__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryCollisionManager__sv_allBinaryCollisionManager := AllBinaryCollisionManager__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryCollisionManager__clinit;
PROCEDURE AllBinaryCollisionManager__initFields*(this: AllBinaryCollisionManager);
BEGIN
END AllBinaryCollisionManager__initFields;
PROCEDURE AllBinaryCollisionManager__init_0__p*(this: AllBinaryCollisionManager);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryCollisionManager__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryCollisionManager__init_0__p;
PROCEDURE AllBinaryCollisionManager__new_0__p*(): Object;
  VAR this: AllBinaryCollisionManager;
BEGIN
    AllBinaryCollisionManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryCollisionManager__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryCollisionManager__new_0__p;
PROCEDURE AllBinaryCollisionManager__s_getInstance_0__p*(): Object;
BEGIN
    AllBinaryCollisionManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AllBinaryCollisionManager__sget_allBinaryCollisionManager();
    RETURN NIL;
END AllBinaryCollisionManager__s_getInstance_0__p;
PROCEDURE (VAR this: AllBinaryCollisionManagerDesc) m_process_3__pOOI_rV*(l_layerManager: Object; l_collidableInterfaceCompositeInterface: Object; l_startIndex: INTEGER), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_collidableInterfaceCompositeInterface2: Object;
    l_index: INTEGER;
BEGIN
        l_size := jm_getSize_0__h__cLayerManager(l_layerManager);
        IF jr_exc # NIL THEN RETURN END;
        l_index := (l_startIndex + 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_collidableInterfaceCompositeInterface2 := jcast_CollidableInterfaceCompositeInterface(jm_getLayerAt_1__hI__cLayerManager(l_layerManager, l_index));
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryCollisionManager__u_collide_3__hOOO(this.jself, l_layerManager, l_collidableInterfaceCompositeInterface, l_collidableInterfaceCompositeInterface2);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_process_3__pOOI_rV;
PROCEDURE (VAR this: AllBinaryCollisionManagerDesc) m_collide_3__pOOO_rV*(l_layerManager: Object; l_collidableInterfaceCompositeInterface: Object; l_collidableInterfaceCompositeInterface2: Object), EXTENSIBLE;
  VAR
    l_collidableBase2: Object;
    l_collidableBase: Object;
BEGIN
        l_collidableBase2 := jm_getCollidableInferface_0__h__cCollidableInterfaceCompositeInterface(l_collidableInterfaceCompositeInterface2);
        IF jr_exc # NIL THEN RETURN END;
        l_collidableBase := jm_getCollidableInferface_0__h__cCollidableInterfaceCompositeInterface(l_collidableInterfaceCompositeInterface);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isCollidable_1__hO__cCollidableBaseBehavior(l_collidableBase2, jcast_CollidableCompositeLayer(l_collidableInterfaceCompositeInterface)) THEN
            IF jm_isCollisionInterface_2__hOO__cCollidableBaseBehavior(l_collidableBase, jcast_CollidableCompositeLayer(l_collidableInterfaceCompositeInterface), l_collidableInterfaceCompositeInterface2) THEN
                jm_collideInterface_2__hOO__cCollidableBaseBehavior(l_collidableBase, jcast_CollidableCompositeLayer(l_collidableInterfaceCompositeInterface), l_collidableInterfaceCompositeInterface2);
                IF jr_exc # NIL THEN RETURN END;
                jm_collideInterface_2__hOO__cCollidableBaseBehavior(l_collidableBase2, jcast_CollidableCompositeLayer(l_collidableInterfaceCompositeInterface), l_collidableInterfaceCompositeInterface);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_collide_3__pOOO_rV;

