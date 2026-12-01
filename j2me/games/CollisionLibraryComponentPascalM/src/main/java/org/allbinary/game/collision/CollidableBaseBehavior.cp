(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.collision*)

(*jclass CollidableBaseBehavior extends Object implements CollidableInterface*)
TYPE
  CollidableBaseBehavior* = POINTER TO CollidableBaseBehaviorDesc;
  CollidableBaseBehaviorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_layerCollisionUtil*: Object;
    f_collidable*: BOOLEAN;
  END;
VAR
  CollidableBaseBehavior__sinit: BOOLEAN;
PROCEDURE CollidableBaseBehavior__clinit*();
BEGIN
    IF CollidableBaseBehavior__sinit THEN RETURN END;
    CollidableBaseBehavior__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CollidableBaseBehavior__clinit;
PROCEDURE CollidableBaseBehavior__initFields*(this: CollidableBaseBehavior);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_layerCollisionUtil := LayerCollisionUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_collidable := TRUE;
END CollidableBaseBehavior__initFields;
PROCEDURE CollidableBaseBehavior__init_1__pZ*(this: CollidableBaseBehavior; l_collidable: BOOLEAN);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CollidableBaseBehavior__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_collidable := l_collidable;
END CollidableBaseBehavior__init_1__pZ;
PROCEDURE CollidableBaseBehavior__new_1__pZ*(l_collidable: BOOLEAN): Object;
  VAR this: CollidableBaseBehavior;
BEGIN
    CollidableBaseBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CollidableBaseBehavior__init_1__pZ(this, l_collidable);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CollidableBaseBehavior__new_1__pZ;
PROCEDURE (VAR this: CollidableBaseBehaviorDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_update_0__p_rV;
PROCEDURE (VAR this: CollidableBaseBehaviorDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getName_0__h(jr_classOf(this.jself));
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: CollidableBaseBehaviorDesc) m_setCollidable_1__pZ_rV*(l_collidable: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_collidable := l_collidable;
END m_setCollidable_1__pZ_rV;
PROCEDURE (VAR this: CollidableBaseBehaviorDesc) m_isCollidable_1__pO_rZ*(l_ownerLayer: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_collidable;
    RETURN FALSE;
END m_isCollidable_1__pO_rZ;
PROCEDURE (VAR this: CollidableBaseBehaviorDesc) m_collide_2__pOO_rV*(l_ownerLayer: Object; l_allbinaryCollidableLayer: Object), EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)), jgetf_COLON_SEP__cCommonLabels(CommonLabels__s_getInstance_0__h())), jm_getName_0__h(jr_classOf(this.jself))))));
        IF jr_exc # NIL THEN RETURN END;
END m_collide_2__pOO_rV;
PROCEDURE (VAR this: CollidableBaseBehaviorDesc) m_isCollision_2__pOO_rZ*(l_ownerLayer: Object; l_collisionLayer: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_isCollision_2__hOO__cLayerCollisionUtil(this.f_layerCollisionUtil, l_ownerLayer, l_collisionLayer);
    RETURN FALSE;
END m_isCollision_2__pOO_rZ;
PROCEDURE (VAR this: CollidableBaseBehaviorDesc) m_isCollisionInterface_2__pOO_rZ*(l_ownerLayer: Object; l_collidableInterfaceCompositeInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_isCollision_2__hOO__cLayerCollisionUtil(this.f_layerCollisionUtil, l_ownerLayer, jcast_AllBinaryLayer(l_collidableInterfaceCompositeInterface));
    RETURN FALSE;
END m_isCollisionInterface_2__pOO_rZ;
PROCEDURE (VAR this: CollidableBaseBehaviorDesc) m_collideInterface_2__pOO_rV*(l_ownerLayer: Object; l_collidableInterfaceCompositeInterface: Object), EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN END;
END m_collideInterface_2__pOO_rV;
PROCEDURE (VAR this: CollidableBaseBehaviorDesc) m_paint_2__pOO_rV*(l_ownerLayer: Object; l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paint_2__pOO_rV;
PROCEDURE (VAR this: CollidableBaseBehaviorDesc) m_getCollisionTypeWith_1__pO_rO*(l_layerInterface: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_NONE__cCollisionTypeFactory(CollisionTypeFactory__s_getInstance_0__h());
    RETURN NIL;
END m_getCollisionTypeWith_1__pO_rO;

