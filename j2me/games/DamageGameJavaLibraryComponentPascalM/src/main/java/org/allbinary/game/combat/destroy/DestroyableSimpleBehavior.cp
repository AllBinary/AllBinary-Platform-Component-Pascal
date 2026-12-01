(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.combat.destroy*)

(*jclass DestroyableSimpleBehavior extends DestroyableBaseBehavior*)
TYPE
  DestroyableSimpleBehavior* = POINTER TO DestroyableSimpleBehaviorDesc;
  DestroyableSimpleBehaviorDesc* = EXTENSIBLE RECORD (DestroyableBaseBehaviorDesc)
    f_ownerLayer*: Object;
    f_destroyed*: BOOLEAN;
  END;
VAR
  DestroyableSimpleBehavior__sinit: BOOLEAN;
PROCEDURE DestroyableSimpleBehavior__clinit*();
BEGIN
    IF DestroyableSimpleBehavior__sinit THEN RETURN END;
    DestroyableSimpleBehavior__sinit := TRUE;
    DestroyableBaseBehavior__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DestroyableSimpleBehavior__clinit;
PROCEDURE DestroyableSimpleBehavior__initFields*(this: DestroyableSimpleBehavior);
BEGIN
    this.f_destroyed := FALSE;
END DestroyableSimpleBehavior__initFields;
PROCEDURE DestroyableSimpleBehavior__init_1__pO*(this: DestroyableSimpleBehavior; l_ownerLayer: Object);
BEGIN
    DestroyableBaseBehavior__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DestroyableSimpleBehavior__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_ownerLayer := l_ownerLayer;
END DestroyableSimpleBehavior__init_1__pO;
PROCEDURE DestroyableSimpleBehavior__new_1__pO*(l_ownerLayer: Object): Object;
  VAR this: DestroyableSimpleBehavior;
BEGIN
    DestroyableSimpleBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DestroyableSimpleBehavior__init_1__pO(this, l_ownerLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DestroyableSimpleBehavior__new_1__pO;
PROCEDURE (VAR this: DestroyableSimpleBehaviorDesc) m_isDestroyed_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_destroyed;
    RETURN FALSE;
END m_isDestroyed_0__p_rZ;
PROCEDURE (VAR this: DestroyableSimpleBehaviorDesc) m_setDestroyed_1__pZ_rV*(l_destroyed: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_destroyed := l_destroyed;
        IF DestroyableSimpleBehavior__u_isDestroyed_0__h(this.jself) THEN
            jm_add_1__hO__cBasicLayerProcessor(DestroyedLayerProcessor__s_getInstance_0__h(), this.f_ownerLayer);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setDestroyed_1__pZ_rV;

