(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass BufferedGameCanvasPaintHelper extends ProcessPaintable*)
TYPE
  BufferedGameCanvasPaintHelper* = POINTER TO BufferedGameCanvasPaintHelperDesc;
  BufferedGameCanvasPaintHelperDesc* = EXTENSIBLE RECORD (ProcessPaintableDesc)
    f_gameCanvas*: Object;
    f_offScreenImage*: JObjArray;
    f_previousImage*: Object;
    f_circularIndexUtil*: Object;
    f_drawCircularIndexUtil*: Object;
    f_anchor*: INTEGER;
  END;
VAR
  BufferedGameCanvasPaintHelper__sinit: BOOLEAN;
  BufferedGameCanvasPaintHelper__sv_MAX_IMAGES*: INTEGER;
PROCEDURE BufferedGameCanvasPaintHelper__sget_MAX_IMAGES*(): INTEGER; BEGIN BufferedGameCanvasPaintHelper__clinit(); RETURN BufferedGameCanvasPaintHelper__sv_MAX_IMAGES END BufferedGameCanvasPaintHelper__sget_MAX_IMAGES;
PROCEDURE BufferedGameCanvasPaintHelper__sset_MAX_IMAGES*(v: INTEGER): INTEGER; BEGIN BufferedGameCanvasPaintHelper__clinit(); BufferedGameCanvasPaintHelper__sv_MAX_IMAGES := v; RETURN v END BufferedGameCanvasPaintHelper__sset_MAX_IMAGES;
PROCEDURE BufferedGameCanvasPaintHelper__clinit*();
BEGIN
    IF BufferedGameCanvasPaintHelper__sinit THEN RETURN END;
    BufferedGameCanvasPaintHelper__sinit := TRUE;
    ProcessPaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BufferedGameCanvasPaintHelper__sv_MAX_IMAGES := 4;
END BufferedGameCanvasPaintHelper__clinit;
PROCEDURE BufferedGameCanvasPaintHelper__initFields*(this: BufferedGameCanvasPaintHelper);
BEGIN
    this.f_gameCanvas := NullCanvas__sget_NULL_CANVAS();
    IF jr_exc # NIL THEN RETURN END;
    this.f_offScreenImage := jr_newObjArray(BufferedGameCanvasPaintHelper__sget_MAX_IMAGES());
    IF jr_exc # NIL THEN RETURN END;
    this.f_previousImage := NullImage__sget_NULL_IMAGE();
    IF jr_exc # NIL THEN RETURN END;
    this.f_circularIndexUtil := CircularIndexUtil__s_createInstance_1__hI(BufferedGameCanvasPaintHelper__sget_MAX_IMAGES());
    IF jr_exc # NIL THEN RETURN END;
    this.f_drawCircularIndexUtil := CircularIndexUtil__s_createInstanceAt_2__hII((BufferedGameCanvasPaintHelper__sget_MAX_IMAGES() - 1), BufferedGameCanvasPaintHelper__sget_MAX_IMAGES());
    IF jr_exc # NIL THEN RETURN END;
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
END BufferedGameCanvasPaintHelper__initFields;
PROCEDURE BufferedGameCanvasPaintHelper__init_1__pO*(this: BufferedGameCanvasPaintHelper; l_gameCanvas_j1: Object);
BEGIN
    ProcessPaintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BufferedGameCanvasPaintHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jr_throw(Exception__new_1__hT(jr_str("No Longer Used")));
        IF jr_exc # NIL THEN RETURN END;
END BufferedGameCanvasPaintHelper__init_1__pO;
PROCEDURE BufferedGameCanvasPaintHelper__new_1__pO*(l_gameCanvas_j1: Object): Object;
  VAR this: BufferedGameCanvasPaintHelper;
BEGIN
    BufferedGameCanvasPaintHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BufferedGameCanvasPaintHelper__init_1__pO(this, l_gameCanvas_j1);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BufferedGameCanvasPaintHelper__new_1__pO;
PROCEDURE (VAR this: BufferedGameCanvasPaintHelperDesc) m_process_0__p_rV*(), EXTENSIBLE;
  VAR
    l_myCanvas: Object;
BEGIN
        l_myCanvas := (jcast_MyCanvas(this.f_gameCanvas));
        IF jr_exc # NIL THEN RETURN END;
        jm_draw_1__hO__cMyCanvas(l_myCanvas, jm_getGraphics_0__h__cImage(this.f_offScreenImage.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)]));
        IF jr_exc # NIL THEN RETURN END;
        jm_next_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
        jm_next_0__h__cCircularIndexUtil(this.f_drawCircularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;
PROCEDURE (VAR this: BufferedGameCanvasPaintHelperDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        this.f_previousImage := this.f_offScreenImage.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_drawCircularIndexUtil)];
        IF jr_exc # NIL THEN RETURN END;
        jm_drawImage_4__hOIII__cGraphics(l_graphics, this.f_previousImage, 0, 0, this.f_anchor);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

