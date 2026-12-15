(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass PaintableLayerComposite extends Paintable*)
TYPE
  PaintableLayerComposite* = POINTER TO PaintableLayerCompositeDesc;
  PaintableLayerCompositeDesc* = EXTENSIBLE RECORD (PaintableDesc)
    f_paintableArray*: JObjArray;
  END;
VAR
  PaintableLayerComposite__sinit: BOOLEAN;
PROCEDURE PaintableLayerComposite__clinit*();
BEGIN
    IF PaintableLayerComposite__sinit THEN RETURN END;
    PaintableLayerComposite__sinit := TRUE;
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaintableLayerComposite__clinit;
PROCEDURE PaintableLayerComposite__initFields*(this: PaintableLayerComposite);
BEGIN
END PaintableLayerComposite__initFields;
PROCEDURE PaintableLayerComposite__init_1__pAO*(this: PaintableLayerComposite; l_paintableArray: JObjArray);
BEGIN
    Paintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaintableLayerComposite__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_paintableArray := l_paintableArray;
END PaintableLayerComposite__init_1__pAO;
PROCEDURE PaintableLayerComposite__new_1__pAO*(l_paintableArray: JObjArray): Object;
  VAR this: PaintableLayerComposite;
BEGIN
    PaintableLayerComposite__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaintableLayerComposite__init_1__pAO(this, l_paintableArray);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaintableLayerComposite__new_1__pAO;
PROCEDURE (VAR this: PaintableLayerCompositeDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := jr_alen(this.f_paintableArray);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_paint_1__hO__cLayer(this.f_paintableArray.a[l_index], l_graphics);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: PaintableLayerCompositeDesc) m_paintThreed_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_paintableInterface: Object;
    l_index: INTEGER;
BEGIN
        
        l_index := jr_alen(this.f_paintableArray);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_paintableInterface := jcast_PaintableInterface(this.f_paintableArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            jm_paintThreed_1__hO__cPaintableInterface(l_paintableInterface, l_graphics);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paintThreed_1__pO_rV;

