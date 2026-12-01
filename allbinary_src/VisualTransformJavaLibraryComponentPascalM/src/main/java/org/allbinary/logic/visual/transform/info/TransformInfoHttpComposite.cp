(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.info*)

(*jclass TransformInfoHttpComposite extends Object*)
TYPE
  TransformInfoHttpComposite* = POINTER TO TransformInfoHttpCompositeDesc;
  TransformInfoHttpCompositeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_transformInfoInterface*: Object;
  END;
VAR
  TransformInfoHttpComposite__sinit: BOOLEAN;
PROCEDURE TransformInfoHttpComposite__clinit*();
BEGIN
    IF TransformInfoHttpComposite__sinit THEN RETURN END;
    TransformInfoHttpComposite__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoHttpComposite__clinit;
PROCEDURE TransformInfoHttpComposite__initFields*(this: TransformInfoHttpComposite);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoHttpComposite__initFields;
PROCEDURE TransformInfoHttpComposite__init_1__pO*(this: TransformInfoHttpComposite; l_transformInfoInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoHttpComposite__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("View Name: "), jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface)), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_transformInfoInterface := jcast_TransformInfoHttpInterface(l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
END TransformInfoHttpComposite__init_1__pO;
PROCEDURE TransformInfoHttpComposite__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: TransformInfoHttpComposite;
BEGIN
    TransformInfoHttpComposite__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoHttpComposite__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoHttpComposite__new_1__pO;
PROCEDURE (VAR this: TransformInfoHttpCompositeDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_transformInfoInterface;
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;
PROCEDURE (VAR this: TransformInfoHttpCompositeDesc) m_getWeblisketSession_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN WeblisketSession__new_2__hOO(TransformInfoHttpComposite__u_getPropertiesHashMap_0__h(this.jself), TransformInfoHttpComposite__u_getPageContext_0__h(this.jself));
    RETURN NIL;
END m_getWeblisketSession_0__p_rO;
PROCEDURE (VAR this: TransformInfoHttpCompositeDesc) m_getPageContext_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getPageContext_0__h__cTransformInfoHttpInterface(this.f_transformInfoInterface);
    RETURN NIL;
END m_getPageContext_0__p_rO;
PROCEDURE (VAR this: TransformInfoHttpCompositeDesc) m_getPropertiesHashMap_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getPropertiesHashMap_0__h__cTransformInfoHttpInterface(this.f_transformInfoInterface);
    RETURN NIL;
END m_getPropertiesHashMap_0__p_rO;

