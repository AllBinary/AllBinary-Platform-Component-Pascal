(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles*)

(*jclass NullOpenGLProcessorFactory extends Object*)
TYPE
  NullOpenGLProcessorFactory* = POINTER TO NullOpenGLProcessorFactoryDesc;
  NullOpenGLProcessorFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullOpenGLProcessorFactory__sinit: BOOLEAN;
  NullOpenGLProcessorFactory__sv_instance*: Object;
PROCEDURE NullOpenGLProcessorFactory__sget_instance*(): Object; BEGIN NullOpenGLProcessorFactory__clinit(); RETURN NullOpenGLProcessorFactory__sv_instance END NullOpenGLProcessorFactory__sget_instance;
PROCEDURE NullOpenGLProcessorFactory__sset_instance*(v: Object): Object; BEGIN NullOpenGLProcessorFactory__clinit(); NullOpenGLProcessorFactory__sv_instance := v; RETURN v END NullOpenGLProcessorFactory__sset_instance;
PROCEDURE NullOpenGLProcessorFactory__clinit*();
BEGIN
    IF NullOpenGLProcessorFactory__sinit THEN RETURN END;
    NullOpenGLProcessorFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullOpenGLProcessorFactory__sv_instance := OpenGLProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullOpenGLProcessorFactory__clinit;
PROCEDURE NullOpenGLProcessorFactory__initFields*(this: NullOpenGLProcessorFactory);
BEGIN
END NullOpenGLProcessorFactory__initFields;
PROCEDURE NullOpenGLProcessorFactory__init_0__p*(this: NullOpenGLProcessorFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullOpenGLProcessorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullOpenGLProcessorFactory__init_0__p;
PROCEDURE NullOpenGLProcessorFactory__new_0__p*(): Object;
  VAR this: NullOpenGLProcessorFactory;
BEGIN
    NullOpenGLProcessorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullOpenGLProcessorFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullOpenGLProcessorFactory__new_0__p;
PROCEDURE NullOpenGLProcessorFactory__s_getInstance_0__p*(): Object;
BEGIN
    NullOpenGLProcessorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullOpenGLProcessorFactory__sget_instance();
    RETURN NIL;
END NullOpenGLProcessorFactory__s_getInstance_0__p;

