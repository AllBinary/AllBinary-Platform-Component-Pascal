(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass NullSpecialAnimationFactory extends Object implements AnimationInterfaceFactoryInterface ProceduralAnimationInterfaceFactoryInterface*)
TYPE
  NullSpecialAnimationFactory* = POINTER TO NullSpecialAnimationFactoryDesc;
  NullSpecialAnimationFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullSpecialAnimationFactory__sinit: BOOLEAN;
  NullSpecialAnimationFactory__sv_NULL_SPECIAL_ANIMATION_FACTORY*: Object;
PROCEDURE NullSpecialAnimationFactory__sget_NULL_SPECIAL_ANIMATION_FACTORY*(): Object; BEGIN NullSpecialAnimationFactory__clinit(); RETURN NullSpecialAnimationFactory__sv_NULL_SPECIAL_ANIMATION_FACTORY END NullSpecialAnimationFactory__sget_NULL_SPECIAL_ANIMATION_FACTORY;
PROCEDURE NullSpecialAnimationFactory__sset_NULL_SPECIAL_ANIMATION_FACTORY*(v: Object): Object; BEGIN NullSpecialAnimationFactory__clinit(); NullSpecialAnimationFactory__sv_NULL_SPECIAL_ANIMATION_FACTORY := v; RETURN v END NullSpecialAnimationFactory__sset_NULL_SPECIAL_ANIMATION_FACTORY;
PROCEDURE NullSpecialAnimationFactory__clinit*();
BEGIN
    IF NullSpecialAnimationFactory__sinit THEN RETURN END;
    NullSpecialAnimationFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullSpecialAnimationFactory__sv_NULL_SPECIAL_ANIMATION_FACTORY := NullSpecialAnimationFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullSpecialAnimationFactory__clinit;
PROCEDURE NullSpecialAnimationFactory__initFields*(this: NullSpecialAnimationFactory);
BEGIN
END NullSpecialAnimationFactory__initFields;
PROCEDURE NullSpecialAnimationFactory__init_0__p*(this: NullSpecialAnimationFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullSpecialAnimationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullSpecialAnimationFactory__init_0__p;
PROCEDURE NullSpecialAnimationFactory__new_0__p*(): Object;
  VAR this: NullSpecialAnimationFactory;
BEGIN
    NullSpecialAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullSpecialAnimationFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullSpecialAnimationFactory__new_0__p;
PROCEDURE NullSpecialAnimationFactory__s_getFactoryInstance_0__p*(): Object;
BEGIN
    NullSpecialAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullSpecialAnimationFactory__sget_NULL_SPECIAL_ANIMATION_FACTORY();
    RETURN NIL;
END NullSpecialAnimationFactory__s_getFactoryInstance_0__p;
PROCEDURE (VAR this: NullSpecialAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN SpecialAnimation__s_getInstance_0__h();
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: NullSpecialAnimationFactoryDesc) m_getInstanceAnimation_1__pO_rO*(l_animationInterface: Object): Object, EXTENSIBLE;
BEGIN
        RETURN SpecialAnimation__s_getInstance_0__h();
    RETURN NIL;
END m_getInstanceAnimation_1__pO_rO;
PROCEDURE (VAR this: NullSpecialAnimationFactoryDesc) m_setInitialScale_1__pO_rV*(l_scaleProperties: Object), EXTENSIBLE;
BEGIN
END m_setInitialScale_1__pO_rV;

