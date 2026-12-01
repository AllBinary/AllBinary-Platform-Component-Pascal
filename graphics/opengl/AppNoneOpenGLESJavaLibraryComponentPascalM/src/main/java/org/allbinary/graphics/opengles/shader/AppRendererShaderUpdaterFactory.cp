(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles.shader*)

(*jclass AppRendererShaderUpdaterFactory extends ShaderUpdater*)
TYPE
  AppRendererShaderUpdaterFactory* = POINTER TO AppRendererShaderUpdaterFactoryDesc;
  AppRendererShaderUpdaterFactoryDesc* = EXTENSIBLE RECORD (ShaderUpdaterDesc)
    f_NULL_SHADER_COMPOSITE_ARRAY*: JObjArray;
    f_shaderCompositeArray*: JObjArray;
    f_shaderOpenGLProcessorArray*: JObjArray;
  END;
VAR
  AppRendererShaderUpdaterFactory__sinit: BOOLEAN;
  AppRendererShaderUpdaterFactory__sv_instanceC*: Object;
PROCEDURE AppRendererShaderUpdaterFactory__sget_instanceC*(): Object; BEGIN AppRendererShaderUpdaterFactory__clinit(); RETURN AppRendererShaderUpdaterFactory__sv_instanceC END AppRendererShaderUpdaterFactory__sget_instanceC;
PROCEDURE AppRendererShaderUpdaterFactory__sset_instanceC*(v: Object): Object; BEGIN AppRendererShaderUpdaterFactory__clinit(); AppRendererShaderUpdaterFactory__sv_instanceC := v; RETURN v END AppRendererShaderUpdaterFactory__sset_instanceC;
PROCEDURE AppRendererShaderUpdaterFactory__clinit*();
BEGIN
    IF AppRendererShaderUpdaterFactory__sinit THEN RETURN END;
    AppRendererShaderUpdaterFactory__sinit := TRUE;
    ShaderUpdater__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AppRendererShaderUpdaterFactory__sv_instanceC := AppRendererShaderUpdaterFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AppRendererShaderUpdaterFactory__clinit;
PROCEDURE AppRendererShaderUpdaterFactory__initFields*(this: AppRendererShaderUpdaterFactory);
BEGIN
    this.f_NULL_SHADER_COMPOSITE_ARRAY := jr_newObjArray(0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_shaderCompositeArray := this.f_NULL_SHADER_COMPOSITE_ARRAY;
    this.f_shaderOpenGLProcessorArray := jr_newObjArray(0);
    IF jr_exc # NIL THEN RETURN END;
END AppRendererShaderUpdaterFactory__initFields;
PROCEDURE AppRendererShaderUpdaterFactory__init_0__p*(this: AppRendererShaderUpdaterFactory);
BEGIN
    ShaderUpdater__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AppRendererShaderUpdaterFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AppRendererShaderUpdaterFactory__init_0__p;
PROCEDURE AppRendererShaderUpdaterFactory__new_0__p*(): Object;
  VAR this: AppRendererShaderUpdaterFactory;
BEGIN
    AppRendererShaderUpdaterFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AppRendererShaderUpdaterFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AppRendererShaderUpdaterFactory__new_0__p;
PROCEDURE AppRendererShaderUpdaterFactory__s_getInstance_0__p*(): Object;
BEGIN
    AppRendererShaderUpdaterFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AppRendererShaderUpdaterFactory__sget_instanceC();
    RETURN NIL;
END AppRendererShaderUpdaterFactory__s_getInstance_0__p;
PROCEDURE (VAR this: AppRendererShaderUpdaterFactoryDesc) m_getTestShaders_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_shaderOpenGLProcessorArray;
    RETURN NIL;
END m_getTestShaders_0__p_rAO;
PROCEDURE (VAR this: AppRendererShaderUpdaterFactoryDesc) m_setShaderComposite_1__pO_rV*(l_object3d: Object), EXTENSIBLE;
BEGIN
END m_setShaderComposite_1__pO_rV;

