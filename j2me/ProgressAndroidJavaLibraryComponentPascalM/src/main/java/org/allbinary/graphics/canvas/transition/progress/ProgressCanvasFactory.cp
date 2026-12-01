(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.canvas.transition.progress*)

(*jclass ProgressCanvasFactory extends Object*)
TYPE
  ProgressCanvasFactory* = POINTER TO ProgressCanvasFactoryDesc;
  ProgressCanvasFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ProgressCanvasFactory__sinit: BOOLEAN;
  ProgressCanvasFactory__sv_PROGRESS_FORM_SCREEN*: Object;
PROCEDURE ProgressCanvasFactory__sget_PROGRESS_FORM_SCREEN*(): Object; BEGIN ProgressCanvasFactory__clinit(); RETURN ProgressCanvasFactory__sv_PROGRESS_FORM_SCREEN END ProgressCanvasFactory__sget_PROGRESS_FORM_SCREEN;
PROCEDURE ProgressCanvasFactory__sset_PROGRESS_FORM_SCREEN*(v: Object): Object; BEGIN ProgressCanvasFactory__clinit(); ProgressCanvasFactory__sv_PROGRESS_FORM_SCREEN := v; RETURN v END ProgressCanvasFactory__sset_PROGRESS_FORM_SCREEN;
PROCEDURE ProgressCanvasFactory__clinit*();
BEGIN
    IF ProgressCanvasFactory__sinit THEN RETURN END;
    ProgressCanvasFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ProgressCanvasFactory__sv_PROGRESS_FORM_SCREEN := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END ProgressCanvasFactory__clinit;
PROCEDURE ProgressCanvasFactory__initFields*(this: ProgressCanvasFactory);
BEGIN
END ProgressCanvasFactory__initFields;
PROCEDURE ProgressCanvasFactory__init_0__p*(this: ProgressCanvasFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ProgressCanvasFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ProgressCanvasFactory__init_0__p;
PROCEDURE ProgressCanvasFactory__new_0__p*(): Object;
  VAR this: ProgressCanvasFactory;
BEGIN
    ProgressCanvasFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ProgressCanvasFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ProgressCanvasFactory__new_0__p;
PROCEDURE ProgressCanvasFactory__s_getInstance_0__p*(): Object;
BEGIN
    ProgressCanvasFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (ProgressCanvasFactory__sget_PROGRESS_FORM_SCREEN() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(ProgressCanvasFactory__sget_PROGRESS_FORM_SCREEN(), AndroidBasicTitleProgressBar__new_3__hTOO(jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), jgetf_BLACK__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()), jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_ProgressCanvas(ProgressCanvasFactory__sget_PROGRESS_FORM_SCREEN());
    RETURN NIL;
END ProgressCanvasFactory__s_getInstance_0__p;
PROCEDURE ProgressCanvasFactory__s_getLazyInstance_0__p*(): Object;
BEGIN
    ProgressCanvasFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullPaintable__s_getInstance_0__h();
    RETURN NIL;
END ProgressCanvasFactory__s_getLazyInstance_0__p;

