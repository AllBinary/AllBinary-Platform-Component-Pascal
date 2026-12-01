(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles.shader*)

(*jclass PlatformShaderComposite extends ShaderComposite*)
TYPE
  PlatformShaderComposite* = POINTER TO PlatformShaderCompositeDesc;
  PlatformShaderCompositeDesc* = EXTENSIBLE RECORD (ShaderCompositeDesc)
  END;
VAR
  PlatformShaderComposite__sinit: BOOLEAN;
PROCEDURE PlatformShaderComposite__clinit*();
BEGIN
    IF PlatformShaderComposite__sinit THEN RETURN END;
    PlatformShaderComposite__sinit := TRUE;
    ShaderComposite__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PlatformShaderComposite__clinit;
PROCEDURE PlatformShaderComposite__initFields*(this: PlatformShaderComposite);
BEGIN
END PlatformShaderComposite__initFields;
PROCEDURE PlatformShaderComposite__init_7__pTAOOOOOO*(this: PlatformShaderComposite; l_requiresOpenGLVersion: Object; l_shaderArray: JObjArray; l_compositeShaderUpdater: Object; l_shaderInitializer: Object; l_modelViewProjection: Object; l_colorOpenGLProcessor: Object; l_vertexOpenGLProcessor: Object);
BEGIN
        ShaderComposite__init_8__hTAOOOOOOO(this, l_requiresOpenGLVersion, l_shaderArray, l_compositeShaderUpdater, l_shaderInitializer, l_modelViewProjection, l_colorOpenGLProcessor, l_vertexOpenGLProcessor, NullOpenGLProcessorFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        PlatformShaderComposite__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END PlatformShaderComposite__init_7__pTAOOOOOO;
PROCEDURE PlatformShaderComposite__new_7__pTAOOOOOO*(l_requiresOpenGLVersion: Object; l_shaderArray: JObjArray; l_compositeShaderUpdater: Object; l_shaderInitializer: Object; l_modelViewProjection: Object; l_colorOpenGLProcessor: Object; l_vertexOpenGLProcessor: Object): Object;
  VAR this: PlatformShaderComposite;
BEGIN
    PlatformShaderComposite__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PlatformShaderComposite__init_7__pTAOOOOOO(this, l_requiresOpenGLVersion, l_shaderArray, l_compositeShaderUpdater, l_shaderInitializer, l_modelViewProjection, l_colorOpenGLProcessor, l_vertexOpenGLProcessor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PlatformShaderComposite__new_7__pTAOOOOOO;

