(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.displayable*)

(*jclass CanvasStrings extends Object*)
TYPE
  CanvasStrings* = POINTER TO CanvasStringsDesc;
  CanvasStringsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_CONSTRUCTOR*: Object;
    f_PAUSE*: Object;
    f_UN_PAUSE*: Object;
    f_SET_FULL_SCREEN_MODE*: Object;
    f_SIZE_CHANGED*: Object;
    f_SCALED_IMAGES*: Object;
    f_PAINT*: Object;
    f_ON_DISPLAY_CHANGE_EVENT*: Object;
    f_UPDATE_MEASUREMENT*: Object;
    f_FD_WIDTH*: Object;
    f_FD_HEIGHT*: Object;
    f_EMPTY_CHILD_NAME_LIST*: Object;
    f_ABOUT*: Object;
    f_OPTIONS*: Object;
    f_FONT_ATLAS*: Object;
    f_OBJ_MODEL*: Object;
    f_MD2_MODEL*: Object;
    f__PNG*: Object;
  END;
VAR
  CanvasStrings__sinit: BOOLEAN;
  CanvasStrings__sv_instance*: Object;
PROCEDURE CanvasStrings__sget_instance*(): Object; BEGIN CanvasStrings__clinit(); RETURN CanvasStrings__sv_instance END CanvasStrings__sget_instance;
PROCEDURE CanvasStrings__sset_instance*(v: Object): Object; BEGIN CanvasStrings__clinit(); CanvasStrings__sv_instance := v; RETURN v END CanvasStrings__sset_instance;
PROCEDURE CanvasStrings__clinit*();
BEGIN
    IF CanvasStrings__sinit THEN RETURN END;
    CanvasStrings__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CanvasStrings__sv_instance := CanvasStrings__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CanvasStrings__clinit;
PROCEDURE CanvasStrings__initFields*(this: CanvasStrings);
BEGIN
    this.f_CONSTRUCTOR := jr_str("MyCanvas::MyCanvas");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PAUSE := jr_str("MyCanvas::pause");
    IF jr_exc # NIL THEN RETURN END;
    this.f_UN_PAUSE := jr_str("MyCanvas::unPause");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SET_FULL_SCREEN_MODE := jr_str("setFullScreenMode");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SIZE_CHANGED := jr_str("sizeChanged");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SCALED_IMAGES := jr_str("scaledImages");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PAINT := jr_str("paint");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ON_DISPLAY_CHANGE_EVENT := jr_str("onDisplayChangeEvent");
    IF jr_exc # NIL THEN RETURN END;
    this.f_UPDATE_MEASUREMENT := jr_str("updateMeasurement");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FD_WIDTH := jr_str(" font/display width: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FD_HEIGHT := jr_str(" font/display height: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_EMPTY_CHILD_NAME_LIST := jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_ABOUT := jr_str("About");
    IF jr_exc # NIL THEN RETURN END;
    this.f_OPTIONS := jr_str("Options");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FONT_ATLAS := jr_str("/font.png");
    IF jr_exc # NIL THEN RETURN END;
    this.f_OBJ_MODEL := jr_str("_obj");
    IF jr_exc # NIL THEN RETURN END;
    this.f_MD2_MODEL := jr_str("_md2");
    IF jr_exc # NIL THEN RETURN END;
    this.f__PNG := jr_str(".png");
    IF jr_exc # NIL THEN RETURN END;
END CanvasStrings__initFields;
PROCEDURE CanvasStrings__init_0__p*(this: CanvasStrings);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CanvasStrings__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CanvasStrings__init_0__p;
PROCEDURE CanvasStrings__new_0__p*(): Object;
  VAR this: CanvasStrings;
BEGIN
    CanvasStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CanvasStrings__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CanvasStrings__new_0__p;
PROCEDURE CanvasStrings__s_getInstance_0__p*(): Object;
BEGIN
    CanvasStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CanvasStrings__sget_instance();
    RETURN NIL;
END CanvasStrings__s_getInstance_0__p;

