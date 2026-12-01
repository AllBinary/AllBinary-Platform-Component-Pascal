(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles.shader*)

(*jclass ShaderComposite extends Object*)
TYPE
  ShaderComposite* = POINTER TO ShaderCompositeDesc;
  ShaderCompositeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_disableProgramShaderOpenGLProcessor*: Object;
    f_requiresOpenGLVersion*: Object;
    f_shaderArray*: JObjArray;
    f_shaderInitializer*: Object;
    f_compositeShaderUpdater*: Object;
    f_modelViewProjection*: Object;
    f_colorOpenGLProcessor*: Object;
    f_vertexOpenGLProcessor*: Object;
    f_useProgramShaderOpenGLProcessor*: Object;
    f_shaderMatrixOpenGLProcessor*: Object;
    f_colorEnableVertexAttribArrayOpenGLProcessor*: Object;
    f_normalEnableVertexAttribArrayOpenGLProcessor*: Object;
    f_vertexEnableVertexAttribArrayOpenGLProcessor*: Object;
    f_textureEnableVertexAttribArrayOpenGLProcessor*: Object;
    f_colorDisableVertexAttribArrayOpenGLProcessor*: Object;
    f_normalDisableVertexAttribArrayOpenGLProcessor*: Object;
    f_vertexDisableVertexAttribArrayOpenGLProcessor*: Object;
    f_textureDisableVertexAttribArrayOpenGLProcessor*: Object;
    f_uniformLightPositionOpenGLProcessor*: Object;
    f_uniformLightColorOpenGLProcessor*: Object;
    f_uniformCameraPositionOpenGLProcessor*: Object;
    f_uniformTextureUnitOpenGLProcessor*: Object;
    f_programHandle*: INTEGER;
  END;
VAR
  ShaderComposite__sinit: BOOLEAN;
PROCEDURE ShaderComposite__clinit*();
BEGIN
    IF ShaderComposite__sinit THEN RETURN END;
    ShaderComposite__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ShaderComposite__clinit;
PROCEDURE ShaderComposite__initFields*(this: ShaderComposite);
BEGIN
    this.f_useProgramShaderOpenGLProcessor := NullOpenGLProcessorFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_shaderMatrixOpenGLProcessor := NullOpenGLProcessorFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_colorEnableVertexAttribArrayOpenGLProcessor := NullOpenGLProcessorFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_normalEnableVertexAttribArrayOpenGLProcessor := NullOpenGLProcessorFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_vertexEnableVertexAttribArrayOpenGLProcessor := NullOpenGLProcessorFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_textureEnableVertexAttribArrayOpenGLProcessor := NullOpenGLProcessorFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_colorDisableVertexAttribArrayOpenGLProcessor := NullOpenGLProcessorFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_normalDisableVertexAttribArrayOpenGLProcessor := NullOpenGLProcessorFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_vertexDisableVertexAttribArrayOpenGLProcessor := NullOpenGLProcessorFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_textureDisableVertexAttribArrayOpenGLProcessor := NullOpenGLProcessorFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_uniformLightPositionOpenGLProcessor := NullOpenGLTextureProcessor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_uniformLightColorOpenGLProcessor := NullOpenGLTextureProcessor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_uniformCameraPositionOpenGLProcessor := NullOpenGLTextureProcessor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_uniformTextureUnitOpenGLProcessor := NullOpenGLTextureProcessor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ShaderComposite__initFields;
PROCEDURE ShaderComposite__init_8__pTAOOOOOOO*(this: ShaderComposite; l_requiresOpenGLVersion: Object; l_shaderArray: JObjArray; l_compositeShaderUpdater: Object; l_shaderInitializer: Object; l_modelViewProjection: Object; l_colorOpenGLProcessor: Object; l_vertexOpenGLProcessor: Object; l_disableProgramShaderOpenGLProcessor: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShaderComposite__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_requiresOpenGLVersion := l_requiresOpenGLVersion;
        this.f_shaderArray := l_shaderArray;
        this.f_shaderInitializer := l_shaderInitializer;
        this.f_compositeShaderUpdater := l_compositeShaderUpdater;
        this.f_modelViewProjection := l_modelViewProjection;
        this.f_colorOpenGLProcessor := l_colorOpenGLProcessor;
        this.f_vertexOpenGLProcessor := l_vertexOpenGLProcessor;
        this.f_disableProgramShaderOpenGLProcessor := l_disableProgramShaderOpenGLProcessor;
END ShaderComposite__init_8__pTAOOOOOOO;
PROCEDURE ShaderComposite__new_8__pTAOOOOOOO*(l_requiresOpenGLVersion: Object; l_shaderArray: JObjArray; l_compositeShaderUpdater: Object; l_shaderInitializer: Object; l_modelViewProjection: Object; l_colorOpenGLProcessor: Object; l_vertexOpenGLProcessor: Object; l_disableProgramShaderOpenGLProcessor: Object): Object;
  VAR this: ShaderComposite;
BEGIN
    ShaderComposite__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShaderComposite__init_8__pTAOOOOOOO(this, l_requiresOpenGLVersion, l_shaderArray, l_compositeShaderUpdater, l_shaderInitializer, l_modelViewProjection, l_colorOpenGLProcessor, l_vertexOpenGLProcessor, l_disableProgramShaderOpenGLProcessor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShaderComposite__new_8__pTAOOOOOOO;
PROCEDURE (VAR this: ShaderCompositeDesc) m_init_1__pO_rV*(l_gl: Object), EXTENSIBLE;
BEGIN
        this.f_programHandle := jm_init_3__hOAOAT__cShaderInitializer(this.f_shaderInitializer, l_gl, this.f_shaderArray, jgetf_attributeArray__cCompositeShaderUpdater(this.f_compositeShaderUpdater));
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pO_rV;

