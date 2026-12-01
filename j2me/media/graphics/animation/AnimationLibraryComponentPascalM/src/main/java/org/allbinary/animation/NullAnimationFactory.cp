(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass NullAnimationFactory extends Object implements AnimationInterfaceFactoryInterface ProceduralAnimationInterfaceFactoryInterface*)
TYPE
  NullAnimationFactory* = POINTER TO NullAnimationFactoryDesc;
  NullAnimationFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NULL_ANIMATION*: Object;
    f_EMPTY_ARRAY*: JObjArray;
  END;
VAR
  NullAnimationFactory__sinit: BOOLEAN;
  NullAnimationFactory__sv_NULL_NOT_FOR_USE_ANIMATION_FACTORY*: Object;
  NullAnimationFactory__sv_NULL_ANIMATION_FACTORY*: Object;
PROCEDURE NullAnimationFactory__sget_NULL_NOT_FOR_USE_ANIMATION_FACTORY*(): Object; BEGIN NullAnimationFactory__clinit(); RETURN NullAnimationFactory__sv_NULL_NOT_FOR_USE_ANIMATION_FACTORY END NullAnimationFactory__sget_NULL_NOT_FOR_USE_ANIMATION_FACTORY;
PROCEDURE NullAnimationFactory__sset_NULL_NOT_FOR_USE_ANIMATION_FACTORY*(v: Object): Object; BEGIN NullAnimationFactory__clinit(); NullAnimationFactory__sv_NULL_NOT_FOR_USE_ANIMATION_FACTORY := v; RETURN v END NullAnimationFactory__sset_NULL_NOT_FOR_USE_ANIMATION_FACTORY;
PROCEDURE NullAnimationFactory__sget_NULL_ANIMATION_FACTORY*(): Object; BEGIN NullAnimationFactory__clinit(); RETURN NullAnimationFactory__sv_NULL_ANIMATION_FACTORY END NullAnimationFactory__sget_NULL_ANIMATION_FACTORY;
PROCEDURE NullAnimationFactory__sset_NULL_ANIMATION_FACTORY*(v: Object): Object; BEGIN NullAnimationFactory__clinit(); NullAnimationFactory__sv_NULL_ANIMATION_FACTORY := v; RETURN v END NullAnimationFactory__sset_NULL_ANIMATION_FACTORY;
PROCEDURE NullAnimationFactory__clinit*();
BEGIN
    IF NullAnimationFactory__sinit THEN RETURN END;
    NullAnimationFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullAnimationFactory__sv_NULL_NOT_FOR_USE_ANIMATION_FACTORY := NullAnimationFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    NullAnimationFactory__sv_NULL_ANIMATION_FACTORY := NullAnimationFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullAnimationFactory__clinit;
PROCEDURE NullAnimationFactory__initFields*(this: NullAnimationFactory);
BEGIN
    this.f_NULL_ANIMATION := NullAnimationFactory_1__anew(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_EMPTY_ARRAY := jr_newObjArray(0);
    IF jr_exc # NIL THEN RETURN END;
END NullAnimationFactory__initFields;
PROCEDURE NullAnimationFactory__init_0__p*(this: NullAnimationFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullAnimationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullAnimationFactory__init_0__p;
PROCEDURE NullAnimationFactory__new_0__p*(): Object;
  VAR this: NullAnimationFactory;
BEGIN
    NullAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullAnimationFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullAnimationFactory__new_0__p;
PROCEDURE NullAnimationFactory__s_getFactoryInstance_0__p*(): Object;
BEGIN
    NullAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullAnimationFactory__sget_NULL_ANIMATION_FACTORY();
    RETURN NIL;
END NullAnimationFactory__s_getFactoryInstance_0__p;
PROCEDURE (VAR this: NullAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_NULL_ANIMATION;
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: NullAnimationFactoryDesc) m_getInstanceAnimation_1__pO_rO*(l_animationInterface: Object): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_NULL_ANIMATION;
    RETURN NIL;
END m_getInstanceAnimation_1__pO_rO;
PROCEDURE (VAR this: NullAnimationFactoryDesc) m_setInitialScale_1__pO_rV*(l_scaleProperties: Object), EXTENSIBLE;
BEGIN
END m_setInitialScale_1__pO_rV;

(*jclass NullAnimationFactory_1 extends Animation*)
(*jouter NullAnimationFactory_1 NullAnimationFactory inner*)
TYPE
  NullAnimationFactory_1* = POINTER TO NullAnimationFactory_1Desc;
  NullAnimationFactory_1Desc* = EXTENSIBLE RECORD (AnimationDesc)
    f_jouter_NullAnimationFactory_1*: Object;
  END;
VAR
  NullAnimationFactory_1__sinit: BOOLEAN;
PROCEDURE NullAnimationFactory_1__clinit*(); BEGIN END NullAnimationFactory_1__clinit;
PROCEDURE NullAnimationFactory_1__initFields*(this: NullAnimationFactory_1);
BEGIN
END NullAnimationFactory_1__initFields;
PROCEDURE NullAnimationFactory_1__anew*(l_jouter: Object): Object;
  VAR this: NullAnimationFactory_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_NullAnimationFactory_1 := l_jouter;
    Animation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    NullAnimationFactory_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullAnimationFactory_1__anew;
PROCEDURE (VAR this: NullAnimationFactory_1Desc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
END m_paintXY_3__pOII_rV;

