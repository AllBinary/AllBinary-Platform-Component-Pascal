(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.paint*)

(*jclass PaintableComposite extends Paintable*)
TYPE
  PaintableComposite* = POINTER TO PaintableCompositeDesc;
  PaintableCompositeDesc* = EXTENSIBLE RECORD (PaintableDesc)
    f_paintableArray*: JObjArray;
  END;
VAR
  PaintableComposite__sinit: BOOLEAN;
PROCEDURE PaintableComposite__clinit*();
BEGIN
    IF PaintableComposite__sinit THEN RETURN END;
    PaintableComposite__sinit := TRUE;
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaintableComposite__clinit;
PROCEDURE PaintableComposite__initFields*(this: PaintableComposite);
BEGIN
END PaintableComposite__initFields;
PROCEDURE PaintableComposite__init_1__pAO*(this: PaintableComposite; l_paintableArray: JObjArray);
BEGIN
    Paintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaintableComposite__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_paintableArray := l_paintableArray;
END PaintableComposite__init_1__pAO;
PROCEDURE PaintableComposite__new_1__pAO*(l_paintableArray: JObjArray): Object;
  VAR this: PaintableComposite;
BEGIN
    PaintableComposite__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaintableComposite__init_1__pAO(this, l_paintableArray);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaintableComposite__new_1__pAO;
PROCEDURE (VAR this: PaintableCompositeDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := (jr_alen(this.f_paintableArray) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_paint_1__hO__cPaintableInterface(this.f_paintableArray.a[l_index], l_graphics);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: PaintableCompositeDesc) m_paintThreed_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := (jr_alen(this.f_paintableArray) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_paintThreed_1__hO__cPaintableInterface(this.f_paintableArray.a[l_index], l_graphics);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paintThreed_1__pO_rV;

