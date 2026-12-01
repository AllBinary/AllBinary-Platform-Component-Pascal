(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass NullIndexedAnimationFactory extends Object implements AnimationInterfaceFactoryInterface ProceduralAnimationInterfaceFactoryInterface*)
TYPE
  NullIndexedAnimationFactory* = POINTER TO NullIndexedAnimationFactoryDesc;
  NullIndexedAnimationFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NULL_ANIMATION*: Object;
  END;
VAR
  NullIndexedAnimationFactory__sinit: BOOLEAN;
  NullIndexedAnimationFactory__sv_NULL_INDEXED_ANIMATION_ARRAY*: JObjArray;
  NullIndexedAnimationFactory__sv_NULL_INDEXED_ANIMATION_FACTORY*: Object;
PROCEDURE NullIndexedAnimationFactory__sget_NULL_INDEXED_ANIMATION_ARRAY*(): JObjArray; BEGIN NullIndexedAnimationFactory__clinit(); RETURN NullIndexedAnimationFactory__sv_NULL_INDEXED_ANIMATION_ARRAY END NullIndexedAnimationFactory__sget_NULL_INDEXED_ANIMATION_ARRAY;
PROCEDURE NullIndexedAnimationFactory__sset_NULL_INDEXED_ANIMATION_ARRAY*(v: JObjArray): JObjArray; BEGIN NullIndexedAnimationFactory__clinit(); NullIndexedAnimationFactory__sv_NULL_INDEXED_ANIMATION_ARRAY := v; RETURN v END NullIndexedAnimationFactory__sset_NULL_INDEXED_ANIMATION_ARRAY;
PROCEDURE NullIndexedAnimationFactory__sget_NULL_INDEXED_ANIMATION_FACTORY*(): Object; BEGIN NullIndexedAnimationFactory__clinit(); RETURN NullIndexedAnimationFactory__sv_NULL_INDEXED_ANIMATION_FACTORY END NullIndexedAnimationFactory__sget_NULL_INDEXED_ANIMATION_FACTORY;
PROCEDURE NullIndexedAnimationFactory__sset_NULL_INDEXED_ANIMATION_FACTORY*(v: Object): Object; BEGIN NullIndexedAnimationFactory__clinit(); NullIndexedAnimationFactory__sv_NULL_INDEXED_ANIMATION_FACTORY := v; RETURN v END NullIndexedAnimationFactory__sset_NULL_INDEXED_ANIMATION_FACTORY;
PROCEDURE NullIndexedAnimationFactory__clinit*();
BEGIN
    IF NullIndexedAnimationFactory__sinit THEN RETURN END;
    NullIndexedAnimationFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullIndexedAnimationFactory__sv_NULL_INDEXED_ANIMATION_ARRAY := jr_newObjArray(0);
    IF jr_exc # NIL THEN RETURN END;
    NullIndexedAnimationFactory__sv_NULL_INDEXED_ANIMATION_FACTORY := NullIndexedAnimationFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullIndexedAnimationFactory__clinit;
PROCEDURE NullIndexedAnimationFactory__initFields*(this: NullIndexedAnimationFactory);
BEGIN
    this.f_NULL_ANIMATION := NullIndexedAnimationInner__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullIndexedAnimationFactory__initFields;
PROCEDURE NullIndexedAnimationFactory__init_0__p*(this: NullIndexedAnimationFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullIndexedAnimationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullIndexedAnimationFactory__init_0__p;
PROCEDURE NullIndexedAnimationFactory__new_0__p*(): Object;
  VAR this: NullIndexedAnimationFactory;
BEGIN
    NullIndexedAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullIndexedAnimationFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullIndexedAnimationFactory__new_0__p;
PROCEDURE NullIndexedAnimationFactory__s_getFactoryInstance_0__p*(): Object;
BEGIN
    NullIndexedAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullIndexedAnimationFactory__sget_NULL_INDEXED_ANIMATION_FACTORY();
    RETURN NIL;
END NullIndexedAnimationFactory__s_getFactoryInstance_0__p;
PROCEDURE (VAR this: NullIndexedAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_NULL_ANIMATION;
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: NullIndexedAnimationFactoryDesc) m_getInstanceAnimation_1__pO_rO*(l_animationInterface: Object): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_NULL_ANIMATION;
    RETURN NIL;
END m_getInstanceAnimation_1__pO_rO;
PROCEDURE (VAR this: NullIndexedAnimationFactoryDesc) m_setInitialScale_1__pO_rV*(l_scaleProperties: Object), EXTENSIBLE;
BEGIN
END m_setInitialScale_1__pO_rV;

