(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass NullRotationAnimationFactory extends Object implements AnimationInterfaceFactoryInterface ProceduralAnimationInterfaceFactoryInterface*)
TYPE
  NullRotationAnimationFactory* = POINTER TO NullRotationAnimationFactoryDesc;
  NullRotationAnimationFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NULL_ROTATION_ANIMATION_ARRAY*: JObjArray;
    f_NULL_ANIMATION*: Object;
  END;
VAR
  NullRotationAnimationFactory__sinit: BOOLEAN;
  NullRotationAnimationFactory__sv_NULL_ROTATION_ANIMATION_FACTORY*: Object;
PROCEDURE NullRotationAnimationFactory__sget_NULL_ROTATION_ANIMATION_FACTORY*(): Object; BEGIN NullRotationAnimationFactory__clinit(); RETURN NullRotationAnimationFactory__sv_NULL_ROTATION_ANIMATION_FACTORY END NullRotationAnimationFactory__sget_NULL_ROTATION_ANIMATION_FACTORY;
PROCEDURE NullRotationAnimationFactory__sset_NULL_ROTATION_ANIMATION_FACTORY*(v: Object): Object; BEGIN NullRotationAnimationFactory__clinit(); NullRotationAnimationFactory__sv_NULL_ROTATION_ANIMATION_FACTORY := v; RETURN v END NullRotationAnimationFactory__sset_NULL_ROTATION_ANIMATION_FACTORY;
PROCEDURE NullRotationAnimationFactory__clinit*();
BEGIN
    IF NullRotationAnimationFactory__sinit THEN RETURN END;
    NullRotationAnimationFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullRotationAnimationFactory__sv_NULL_ROTATION_ANIMATION_FACTORY := NullRotationAnimationFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullRotationAnimationFactory__clinit;
PROCEDURE NullRotationAnimationFactory__initFields*(this: NullRotationAnimationFactory);
BEGIN
    this.f_NULL_ROTATION_ANIMATION_ARRAY := jr_newObjArray(0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_NULL_ANIMATION := NullRotationAnimation2__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullRotationAnimationFactory__initFields;
PROCEDURE NullRotationAnimationFactory__init_0__p*(this: NullRotationAnimationFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullRotationAnimationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullRotationAnimationFactory__init_0__p;
PROCEDURE NullRotationAnimationFactory__new_0__p*(): Object;
  VAR this: NullRotationAnimationFactory;
BEGIN
    NullRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullRotationAnimationFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullRotationAnimationFactory__new_0__p;
PROCEDURE NullRotationAnimationFactory__s_getFactoryInstance_0__p*(): Object;
BEGIN
    NullRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullRotationAnimationFactory__sget_NULL_ROTATION_ANIMATION_FACTORY();
    RETURN NIL;
END NullRotationAnimationFactory__s_getFactoryInstance_0__p;
PROCEDURE (VAR this: NullRotationAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_NULL_ANIMATION;
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: NullRotationAnimationFactoryDesc) m_getInstanceAnimation_1__pO_rO*(l_animationInterface: Object): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_NULL_ANIMATION;
    RETURN NIL;
END m_getInstanceAnimation_1__pO_rO;
PROCEDURE (VAR this: NullRotationAnimationFactoryDesc) m_setInitialScale_1__pO_rV*(l_scaleProperties: Object), EXTENSIBLE;
BEGIN
END m_setInitialScale_1__pO_rV;

