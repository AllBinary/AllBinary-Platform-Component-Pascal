(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.info*)

(*jclass TransformInfoInterfaceView extends Object implements DomNodeInterface*)
TYPE
  TransformInfoInterfaceView* = POINTER TO TransformInfoInterfaceViewDesc;
  TransformInfoInterfaceViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_transformInfoInterface*: Object;
  END;
VAR
  TransformInfoInterfaceView__sinit: BOOLEAN;
PROCEDURE TransformInfoInterfaceView__clinit*();
BEGIN
    IF TransformInfoInterfaceView__sinit THEN RETURN END;
    TransformInfoInterfaceView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoInterfaceView__clinit;
PROCEDURE TransformInfoInterfaceView__initFields*(this: TransformInfoInterfaceView);
BEGIN
END TransformInfoInterfaceView__initFields;
PROCEDURE TransformInfoInterfaceView__init_1__pO*(this: TransformInfoInterfaceView; l_transformInfoInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoInterfaceView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_transformInfoInterface := l_transformInfoInterface;
END TransformInfoInterfaceView__init_1__pO;
PROCEDURE TransformInfoInterfaceView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: TransformInfoInterfaceView;
BEGIN
    TransformInfoInterfaceView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoInterfaceView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoInterfaceView__new_1__pO;
PROCEDURE (VAR this: TransformInfoInterfaceViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN ModDomHelper__s_createNameValueNodes_3__hOTU(l_document, jgetf_NAME__cTransformInfoData(TransformInfoData__s_getInstance_0__h()), jm_toHashMap_0__h__cTransformInfoInterface(this.f_transformInfoInterface));
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

