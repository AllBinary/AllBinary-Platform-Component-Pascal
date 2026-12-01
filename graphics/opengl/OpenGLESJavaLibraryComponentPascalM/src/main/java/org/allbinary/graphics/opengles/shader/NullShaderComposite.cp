(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles.shader*)

(*jclass NullShaderComposite extends ShaderComposite*)
TYPE
  NullShaderComposite* = POINTER TO NullShaderCompositeDesc;
  NullShaderCompositeDesc* = EXTENSIBLE RECORD (ShaderCompositeDesc)
  END;
VAR
  NullShaderComposite__sinit: BOOLEAN;
  NullShaderComposite__sv_instance*: Object;
PROCEDURE NullShaderComposite__sget_instance*(): Object; BEGIN NullShaderComposite__clinit(); RETURN NullShaderComposite__sv_instance END NullShaderComposite__sget_instance;
PROCEDURE NullShaderComposite__sset_instance*(v: Object): Object; BEGIN NullShaderComposite__clinit(); NullShaderComposite__sv_instance := v; RETURN v END NullShaderComposite__sset_instance;
PROCEDURE NullShaderComposite__clinit*();
BEGIN
    IF NullShaderComposite__sinit THEN RETURN END;
    NullShaderComposite__sinit := TRUE;
    ShaderComposite__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullShaderComposite__sv_instance := NullShaderComposite_1__anew(NIL, jgetf_VERSION_2_0__cOpenGLCapabilities(OpenGLCapabilities__s_getInstance_0__h()), jr_putObj(jr_putObj(jr_newObjArray(2), 0, Shader__new_0__h()), 1, Shader__new_0__h()), CompositeShaderUpdater__s_getInstance_0__h(), ShaderInitializer__s_getInstance_0__h(), ModelViewProjection__s_getInstance_0__h(), NullOpenGLProcessorFactory__s_getInstance_0__h(), NullOpenGLProcessorFactory__s_getInstance_0__h(), NullOpenGLProcessorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END NullShaderComposite__clinit;
PROCEDURE NullShaderComposite__initFields*(this: NullShaderComposite);
BEGIN
END NullShaderComposite__initFields;
PROCEDURE NullShaderComposite__s_getInstance_0__p*(): Object;
BEGIN
    NullShaderComposite__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullShaderComposite__sget_instance();
    RETURN NIL;
END NullShaderComposite__s_getInstance_0__p;
PROCEDURE NullShaderComposite__init_8__pTAOOOOOOO*(this: NullShaderComposite; l_requiresOpenGLVersion: Object; l_shaderArray: JObjArray; l_compositeShaderUpdater: Object; l_shaderInitializer: Object; l_modelViewProjection: Object; l_colorOpenGLProcessor: Object; l_vertexOpenGLProcessor: Object; l_disableProgramShaderOpenGLProcessor: Object);
BEGIN
        ShaderComposite__init_8__hTAOOOOOOO(this, l_requiresOpenGLVersion, l_shaderArray, l_compositeShaderUpdater, l_shaderInitializer, l_modelViewProjection, l_colorOpenGLProcessor, l_vertexOpenGLProcessor, l_disableProgramShaderOpenGLProcessor);
        IF jr_exc # NIL THEN RETURN END;
        NullShaderComposite__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_useProgramShaderOpenGLProcessor := NullOpenGLProcessorFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END NullShaderComposite__init_8__pTAOOOOOOO;
PROCEDURE NullShaderComposite__new_8__pTAOOOOOOO*(l_requiresOpenGLVersion: Object; l_shaderArray: JObjArray; l_compositeShaderUpdater: Object; l_shaderInitializer: Object; l_modelViewProjection: Object; l_colorOpenGLProcessor: Object; l_vertexOpenGLProcessor: Object; l_disableProgramShaderOpenGLProcessor: Object): Object;
  VAR this: NullShaderComposite;
BEGIN
    NullShaderComposite__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullShaderComposite__init_8__pTAOOOOOOO(this, l_requiresOpenGLVersion, l_shaderArray, l_compositeShaderUpdater, l_shaderInitializer, l_modelViewProjection, l_colorOpenGLProcessor, l_vertexOpenGLProcessor, l_disableProgramShaderOpenGLProcessor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullShaderComposite__new_8__pTAOOOOOOO;

(*jclass NullShaderComposite_1 extends NullShaderComposite*)
(*jouter NullShaderComposite_1 NullShaderComposite inner*)
TYPE
  NullShaderComposite_1* = POINTER TO NullShaderComposite_1Desc;
  NullShaderComposite_1Desc* = EXTENSIBLE RECORD (NullShaderCompositeDesc)
    f_jouter_NullShaderComposite_1*: Object;
  END;
VAR
  NullShaderComposite_1__sinit: BOOLEAN;
PROCEDURE NullShaderComposite_1__clinit*(); BEGIN END NullShaderComposite_1__clinit;
PROCEDURE NullShaderComposite_1__initFields*(this: NullShaderComposite_1);
BEGIN
END NullShaderComposite_1__initFields;
PROCEDURE NullShaderComposite_1__anew*(l_jouter: Object; a1: Object; a2: JObjArray; a3: Object; a4: Object; a5: Object; a6: Object; a7: Object; a8: Object): Object;
  VAR this: NullShaderComposite_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_NullShaderComposite_1 := l_jouter;
    NullShaderComposite__init_8__hTAOOOOOOO(this, a1, a2, a3, a4, a5, a6, a7, a8);
    IF jr_exc # NIL THEN RETURN NIL END;
    NullShaderComposite_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullShaderComposite_1__anew;
PROCEDURE (VAR this: NullShaderComposite_1Desc) m_init_1__pO_rV*(l_gl: Object), EXTENSIBLE;
BEGIN
END m_init_1__pO_rV;

