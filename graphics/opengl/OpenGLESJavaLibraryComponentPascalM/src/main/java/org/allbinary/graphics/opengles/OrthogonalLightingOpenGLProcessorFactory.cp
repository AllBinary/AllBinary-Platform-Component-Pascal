(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles*)

(*jclass OrthogonalLightingOpenGLProcessorFactory extends Object*)
TYPE
  OrthogonalLightingOpenGLProcessorFactory* = POINTER TO OrthogonalLightingOpenGLProcessorFactoryDesc;
  OrthogonalLightingOpenGLProcessorFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_sceneLightingOrthogonalModeOpenGLProcessor*: Object;
    f_sceneLightsOrthogonalModeOpenGLProcessor*: Object;
  END;
VAR
  OrthogonalLightingOpenGLProcessorFactory__sinit: BOOLEAN;
  OrthogonalLightingOpenGLProcessorFactory__sv_instance*: Object;
PROCEDURE OrthogonalLightingOpenGLProcessorFactory__sget_instance*(): Object; BEGIN OrthogonalLightingOpenGLProcessorFactory__clinit(); RETURN OrthogonalLightingOpenGLProcessorFactory__sv_instance END OrthogonalLightingOpenGLProcessorFactory__sget_instance;
PROCEDURE OrthogonalLightingOpenGLProcessorFactory__sset_instance*(v: Object): Object; BEGIN OrthogonalLightingOpenGLProcessorFactory__clinit(); OrthogonalLightingOpenGLProcessorFactory__sv_instance := v; RETURN v END OrthogonalLightingOpenGLProcessorFactory__sset_instance;
PROCEDURE OrthogonalLightingOpenGLProcessorFactory__clinit*();
BEGIN
    IF OrthogonalLightingOpenGLProcessorFactory__sinit THEN RETURN END;
    OrthogonalLightingOpenGLProcessorFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OrthogonalLightingOpenGLProcessorFactory__sv_instance := OrthogonalLightingOpenGLProcessorFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OrthogonalLightingOpenGLProcessorFactory__clinit;
PROCEDURE OrthogonalLightingOpenGLProcessorFactory__initFields*(this: OrthogonalLightingOpenGLProcessorFactory);
BEGIN
    this.f_sceneLightingOrthogonalModeOpenGLProcessor := NullOpenGLProcessorFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_sceneLightsOrthogonalModeOpenGLProcessor := NullOpenGLProcessorFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OrthogonalLightingOpenGLProcessorFactory__initFields;
PROCEDURE OrthogonalLightingOpenGLProcessorFactory__init_0__p*(this: OrthogonalLightingOpenGLProcessorFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrthogonalLightingOpenGLProcessorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OrthogonalLightingOpenGLProcessorFactory__init_0__p;
PROCEDURE OrthogonalLightingOpenGLProcessorFactory__new_0__p*(): Object;
  VAR this: OrthogonalLightingOpenGLProcessorFactory;
BEGIN
    OrthogonalLightingOpenGLProcessorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrthogonalLightingOpenGLProcessorFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrthogonalLightingOpenGLProcessorFactory__new_0__p;
PROCEDURE OrthogonalLightingOpenGLProcessorFactory__s_getInstance_0__p*(): Object;
BEGIN
    OrthogonalLightingOpenGLProcessorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OrthogonalLightingOpenGLProcessorFactory__sget_instance();
    RETURN NIL;
END OrthogonalLightingOpenGLProcessorFactory__s_getInstance_0__p;

