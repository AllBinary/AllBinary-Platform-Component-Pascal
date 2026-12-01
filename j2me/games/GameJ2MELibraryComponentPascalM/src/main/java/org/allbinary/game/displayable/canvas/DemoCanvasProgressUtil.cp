(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass DemoCanvasProgressUtil extends Object*)
TYPE
  DemoCanvasProgressUtil* = POINTER TO DemoCanvasProgressUtilDesc;
  DemoCanvasProgressUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  DemoCanvasProgressUtil__sinit: BOOLEAN;
PROCEDURE DemoCanvasProgressUtil__clinit*();
BEGIN
    IF DemoCanvasProgressUtil__sinit THEN RETURN END;
    DemoCanvasProgressUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DemoCanvasProgressUtil__clinit;
PROCEDURE DemoCanvasProgressUtil__initFields*(this: DemoCanvasProgressUtil);
BEGIN
END DemoCanvasProgressUtil__initFields;
PROCEDURE DemoCanvasProgressUtil__init_0__p*(this: DemoCanvasProgressUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DemoCanvasProgressUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DemoCanvasProgressUtil__init_0__p;
PROCEDURE DemoCanvasProgressUtil__new_0__p*(): Object;
  VAR this: DemoCanvasProgressUtil;
BEGIN
    DemoCanvasProgressUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DemoCanvasProgressUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DemoCanvasProgressUtil__new_0__p;
PROCEDURE DemoCanvasProgressUtil__s_showProgress_1__pO*(l_demoCanvas: Object);
BEGIN
    DemoCanvasProgressUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
        DemoCanvasProgressUtil__s_showProgressOptionallyInTheBackground_2__hOZ(l_demoCanvas, FALSE);
        IF jr_exc # NIL THEN RETURN END;
END DemoCanvasProgressUtil__s_showProgress_1__pO;
PROCEDURE DemoCanvasProgressUtil__s_showProgressOptionallyInTheBackground_2__pOZ*(l_demoCanvas: Object; l_background: BOOLEAN);
  VAR
    l_progressCanvas: Object;
    l_paintableArray: JObjArray;
BEGIN
    DemoCanvasProgressUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_startBackground_1__hZ__cProgressCanvas(l_progressCanvas, l_background);
        IF jr_exc # NIL THEN RETURN END;
        l_paintableArray := jr_newObjArray(2);
        IF jr_exc # NIL THEN RETURN END;
        l_paintableArray.a[0] := l_progressCanvas;
        l_paintableArray.a[1] := jm_getDefaultPaintableInterface_0__h__cDemoCanvas(l_demoCanvas);
        IF jr_exc # NIL THEN RETURN END;
        jm_setDefaultPaintableInterface_1__hO__cDemoCanvas(l_demoCanvas, PaintableComposite__new_1__hAO(l_paintableArray));
        IF jr_exc # NIL THEN RETURN END;
        jm_setPaintableInterface_1__hO__cDemoCanvas(l_demoCanvas, jm_getDefaultPaintableInterface_0__h__cDemoCanvas(l_demoCanvas));
        IF jr_exc # NIL THEN RETURN END;
END DemoCanvasProgressUtil__s_showProgressOptionallyInTheBackground_2__pOZ;

