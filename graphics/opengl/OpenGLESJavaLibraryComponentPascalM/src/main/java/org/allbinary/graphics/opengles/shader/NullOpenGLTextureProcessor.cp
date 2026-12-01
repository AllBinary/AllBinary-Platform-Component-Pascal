(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles.shader*)

(*jclass NullOpenGLTextureProcessor extends Object*)
TYPE
  NullOpenGLTextureProcessor* = POINTER TO NullOpenGLTextureProcessorDesc;
  NullOpenGLTextureProcessorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullOpenGLTextureProcessor__sinit: BOOLEAN;
  NullOpenGLTextureProcessor__sv_instance*: Object;
PROCEDURE NullOpenGLTextureProcessor__sget_instance*(): Object; BEGIN NullOpenGLTextureProcessor__clinit(); RETURN NullOpenGLTextureProcessor__sv_instance END NullOpenGLTextureProcessor__sget_instance;
PROCEDURE NullOpenGLTextureProcessor__sset_instance*(v: Object): Object; BEGIN NullOpenGLTextureProcessor__clinit(); NullOpenGLTextureProcessor__sv_instance := v; RETURN v END NullOpenGLTextureProcessor__sset_instance;
PROCEDURE NullOpenGLTextureProcessor__clinit*();
BEGIN
    IF NullOpenGLTextureProcessor__sinit THEN RETURN END;
    NullOpenGLTextureProcessor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullOpenGLTextureProcessor__sv_instance := OpenGLObject3dProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullOpenGLTextureProcessor__clinit;
PROCEDURE NullOpenGLTextureProcessor__initFields*(this: NullOpenGLTextureProcessor);
BEGIN
END NullOpenGLTextureProcessor__initFields;
PROCEDURE NullOpenGLTextureProcessor__init_0__p*(this: NullOpenGLTextureProcessor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullOpenGLTextureProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullOpenGLTextureProcessor__init_0__p;
PROCEDURE NullOpenGLTextureProcessor__new_0__p*(): Object;
  VAR this: NullOpenGLTextureProcessor;
BEGIN
    NullOpenGLTextureProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullOpenGLTextureProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullOpenGLTextureProcessor__new_0__p;
PROCEDURE NullOpenGLTextureProcessor__s_getInstance_0__p*(): Object;
BEGIN
    NullOpenGLTextureProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullOpenGLTextureProcessor__sget_instance();
    RETURN NIL;
END NullOpenGLTextureProcessor__s_getInstance_0__p;

