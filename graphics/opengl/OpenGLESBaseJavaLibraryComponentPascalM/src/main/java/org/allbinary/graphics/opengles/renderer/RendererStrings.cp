(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles.renderer*)

(*jclass RendererStrings extends Object*)
TYPE
  RendererStrings* = POINTER TO RendererStringsDesc;
  RendererStringsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_ON_SURFACE_CREATED*: Object;
    f_ON_SURFACE_CHANGED*: Object;
    f_ON_DRAW_FRAME*: Object;
    f_ON_DRAW_FRAME_THREED*: Object;
    f_ON_DRAW_FRAME_2D*: Object;
  END;
VAR
  RendererStrings__sinit: BOOLEAN;
  RendererStrings__sv_instance*: Object;
PROCEDURE RendererStrings__sget_instance*(): Object; BEGIN RendererStrings__clinit(); RETURN RendererStrings__sv_instance END RendererStrings__sget_instance;
PROCEDURE RendererStrings__sset_instance*(v: Object): Object; BEGIN RendererStrings__clinit(); RendererStrings__sv_instance := v; RETURN v END RendererStrings__sset_instance;
PROCEDURE RendererStrings__clinit*();
BEGIN
    IF RendererStrings__sinit THEN RETURN END;
    RendererStrings__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RendererStrings__sv_instance := RendererStrings__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RendererStrings__clinit;
PROCEDURE RendererStrings__initFields*(this: RendererStrings);
BEGIN
    this.f_ON_SURFACE_CREATED := jr_str("onSurfaceCreated");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ON_SURFACE_CHANGED := jr_str("onSurfaceChanged");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ON_DRAW_FRAME := jr_str("onDrawFrame");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ON_DRAW_FRAME_THREED := jr_str("onDrawFrameThreed");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ON_DRAW_FRAME_2D := jr_str("onDrawFrame2d");
    IF jr_exc # NIL THEN RETURN END;
END RendererStrings__initFields;
PROCEDURE RendererStrings__init_0__p*(this: RendererStrings);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RendererStrings__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RendererStrings__init_0__p;
PROCEDURE RendererStrings__new_0__p*(): Object;
  VAR this: RendererStrings;
BEGIN
    RendererStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RendererStrings__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RendererStrings__new_0__p;
PROCEDURE RendererStrings__s_getInstance_0__p*(): Object;
BEGIN
    RendererStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RendererStrings__sget_instance();
    RETURN NIL;
END RendererStrings__s_getInstance_0__p;

