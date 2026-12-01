(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass BaseAnimationInterfaceFactoryInterfaceComposite extends Object implements AnimationInterfaceFactoryInterface*)
TYPE
  BaseAnimationInterfaceFactoryInterfaceComposite* = POINTER TO BaseAnimationInterfaceFactoryInterfaceCompositeDesc;
  BaseAnimationInterfaceFactoryInterfaceCompositeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_basicAnimationInterfaceFactoryInterfaceArray*: JObjArray;
  END;
VAR
  BaseAnimationInterfaceFactoryInterfaceComposite__sinit: BOOLEAN;
PROCEDURE BaseAnimationInterfaceFactoryInterfaceComposite__clinit*();
BEGIN
    IF BaseAnimationInterfaceFactoryInterfaceComposite__sinit THEN RETURN END;
    BaseAnimationInterfaceFactoryInterfaceComposite__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BaseAnimationInterfaceFactoryInterfaceComposite__clinit;
PROCEDURE BaseAnimationInterfaceFactoryInterfaceComposite__initFields*(this: BaseAnimationInterfaceFactoryInterfaceComposite);
BEGIN
END BaseAnimationInterfaceFactoryInterfaceComposite__initFields;
PROCEDURE BaseAnimationInterfaceFactoryInterfaceComposite__init_1__pAO*(this: BaseAnimationInterfaceFactoryInterfaceComposite; l_basicAnimationInterfaceFactoryInterfaceArray: JObjArray);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BaseAnimationInterfaceFactoryInterfaceComposite__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_basicAnimationInterfaceFactoryInterfaceArray := l_basicAnimationInterfaceFactoryInterfaceArray;
END BaseAnimationInterfaceFactoryInterfaceComposite__init_1__pAO;
PROCEDURE BaseAnimationInterfaceFactoryInterfaceComposite__new_1__pAO*(l_basicAnimationInterfaceFactoryInterfaceArray: JObjArray): Object;
  VAR this: BaseAnimationInterfaceFactoryInterfaceComposite;
BEGIN
    BaseAnimationInterfaceFactoryInterfaceComposite__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BaseAnimationInterfaceFactoryInterfaceComposite__init_1__pAO(this, l_basicAnimationInterfaceFactoryInterfaceArray);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BaseAnimationInterfaceFactoryInterfaceComposite__new_1__pAO;
PROCEDURE (VAR this: BaseAnimationInterfaceFactoryInterfaceCompositeDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getInstance_1__hI__cNullAnimationFactory(NullAnimationFactory__s_getFactoryInstance_0__h(), 0);
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: BaseAnimationInterfaceFactoryInterfaceCompositeDesc) m_getBasicAnimationInterfaceFactoryInterfaceArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_basicAnimationInterfaceFactoryInterfaceArray;
    RETURN NIL;
END m_getBasicAnimationInterfaceFactoryInterfaceArray_0__p_rAO;
PROCEDURE (VAR this: BaseAnimationInterfaceFactoryInterfaceCompositeDesc) m_setBasicAnimationInterfaceFactoryInterfaceArray_1__pAO_rV*(l_basicAnimationInterfaceFactoryInterfaceArray: JObjArray), EXTENSIBLE;
BEGIN
        this.f_basicAnimationInterfaceFactoryInterfaceArray := l_basicAnimationInterfaceFactoryInterfaceArray;
END m_setBasicAnimationInterfaceFactoryInterfaceArray_1__pAO_rV;
PROCEDURE (VAR this: BaseAnimationInterfaceFactoryInterfaceCompositeDesc) m_setInitialScale_1__pO_rV*(l_scaleProperties: Object), EXTENSIBLE;
BEGIN
END m_setInitialScale_1__pO_rV;

