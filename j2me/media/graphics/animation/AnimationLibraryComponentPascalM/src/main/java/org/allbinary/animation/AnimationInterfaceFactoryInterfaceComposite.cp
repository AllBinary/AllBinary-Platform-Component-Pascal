(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass AnimationInterfaceFactoryInterfaceComposite extends Object implements AnimationInterfaceFactoryInterface*)
TYPE
  AnimationInterfaceFactoryInterfaceComposite* = POINTER TO AnimationInterfaceFactoryInterfaceCompositeDesc;
  AnimationInterfaceFactoryInterfaceCompositeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_animationInterfaceFactoryInterfaceArray*: JObjArray;
  END;
VAR
  AnimationInterfaceFactoryInterfaceComposite__sinit: BOOLEAN;
PROCEDURE AnimationInterfaceFactoryInterfaceComposite__clinit*();
BEGIN
    IF AnimationInterfaceFactoryInterfaceComposite__sinit THEN RETURN END;
    AnimationInterfaceFactoryInterfaceComposite__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AnimationInterfaceFactoryInterfaceComposite__clinit;
PROCEDURE AnimationInterfaceFactoryInterfaceComposite__initFields*(this: AnimationInterfaceFactoryInterfaceComposite);
BEGIN
END AnimationInterfaceFactoryInterfaceComposite__initFields;
PROCEDURE AnimationInterfaceFactoryInterfaceComposite__init_1__pAO*(this: AnimationInterfaceFactoryInterfaceComposite; l_basicAnimationInterfaceFactoryInterfaceArray: JObjArray);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AnimationInterfaceFactoryInterfaceComposite__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_animationInterfaceFactoryInterfaceArray := l_basicAnimationInterfaceFactoryInterfaceArray;
END AnimationInterfaceFactoryInterfaceComposite__init_1__pAO;
PROCEDURE AnimationInterfaceFactoryInterfaceComposite__new_1__pAO*(l_basicAnimationInterfaceFactoryInterfaceArray: JObjArray): Object;
  VAR this: AnimationInterfaceFactoryInterfaceComposite;
BEGIN
    AnimationInterfaceFactoryInterfaceComposite__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AnimationInterfaceFactoryInterfaceComposite__init_1__pAO(this, l_basicAnimationInterfaceFactoryInterfaceArray);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AnimationInterfaceFactoryInterfaceComposite__new_1__pAO;
PROCEDURE (VAR this: AnimationInterfaceFactoryInterfaceCompositeDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getInstance_1__hI__cNullAnimationFactory(NullAnimationFactory__s_getFactoryInstance_0__h(), 0);
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: AnimationInterfaceFactoryInterfaceCompositeDesc) m_getAnimationInterfaceFactoryInterfaceArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_animationInterfaceFactoryInterfaceArray;
    RETURN NIL;
END m_getAnimationInterfaceFactoryInterfaceArray_0__p_rAO;
PROCEDURE (VAR this: AnimationInterfaceFactoryInterfaceCompositeDesc) m_setInitialScale_1__pO_rV*(l_scaleProperties: Object), EXTENSIBLE;
BEGIN
END m_setInitialScale_1__pO_rV;

