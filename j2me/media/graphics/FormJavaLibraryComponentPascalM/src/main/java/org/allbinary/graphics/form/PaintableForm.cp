(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass PaintableForm extends ABCustomForm*)
TYPE
  PaintableForm* = POINTER TO PaintableFormDesc;
  PaintableFormDesc* = EXTENSIBLE RECORD (ABCustomFormDesc)
    f_canvasStrings*: Object;
    f_rectangle*: Object;
    f_x*: INTEGER;
    f_y*: INTEGER;
    f_formType*: Object;
  END;
VAR
  PaintableForm__sinit: BOOLEAN;
  PaintableForm__sv_NULL_PAINTABLE_FORM*: Object;
PROCEDURE PaintableForm__sget_NULL_PAINTABLE_FORM*(): Object; BEGIN PaintableForm__clinit(); RETURN PaintableForm__sv_NULL_PAINTABLE_FORM END PaintableForm__sget_NULL_PAINTABLE_FORM;
PROCEDURE PaintableForm__sset_NULL_PAINTABLE_FORM*(v: Object): Object; BEGIN PaintableForm__clinit(); PaintableForm__sv_NULL_PAINTABLE_FORM := v; RETURN v END PaintableForm__sset_NULL_PAINTABLE_FORM;
PROCEDURE PaintableForm__clinit*();
BEGIN
    IF PaintableForm__sinit THEN RETURN END;
    PaintableForm__sinit := TRUE;
    ABCustomForm__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PaintableForm__sv_NULL_PAINTABLE_FORM := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END PaintableForm__clinit;
PROCEDURE PaintableForm__initFields*(this: PaintableForm);
BEGIN
    this.f_canvasStrings := CanvasStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_rectangle := RectangleFactory__sget_SINGLETON();
    IF jr_exc # NIL THEN RETURN END;
    this.f_formType := jgetf_NULL_FORM_TYPE__cFormTypeFactory(FormTypeFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END PaintableForm__initFields;
PROCEDURE PaintableForm__s_getNullPaintableForm_0__p*(): Object;
BEGIN
    PaintableForm__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (PaintableForm__sget_NULL_PAINTABLE_FORM() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(PaintableForm__sget_NULL_PAINTABLE_FORM(), PaintableForm__new_4__hTAOOO(jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), jr_newObjArray(0), jgetf_BLACK__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()), jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_PaintableForm(PaintableForm__sget_NULL_PAINTABLE_FORM());
    RETURN NIL;
END PaintableForm__s_getNullPaintableForm_0__p;
PROCEDURE PaintableForm__init_4__pTAOOO*(this: PaintableForm; l_title: Object; l_items: JObjArray; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object);
BEGIN
        ABCustomForm__init_4__hTAOOO(this, l_title, l_items, l_backgroundBasicColor, l_foregroundBasicColor);
        IF jr_exc # NIL THEN RETURN END;
        PaintableForm__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        PaintableForm__u_setSelectedIndex_1__hI(this, 0);
        IF jr_exc # NIL THEN RETURN END;
END PaintableForm__init_4__pTAOOO;
PROCEDURE PaintableForm__new_4__pTAOOO*(l_title: Object; l_items: JObjArray; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: PaintableForm;
BEGIN
    PaintableForm__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaintableForm__init_4__pTAOOO(this, l_title, l_items, l_backgroundBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaintableForm__new_4__pTAOOO;
PROCEDURE (VAR this: PaintableFormDesc) m_init_2__pOO_rV*(l_rectangle: Object; l_formType: Object), EXTENSIBLE;
  VAR
    l_point: Object;
BEGIN
        this.f_rectangle := l_rectangle;
        l_point := jm_getPoint_0__h__cRectangle(this.f_rectangle);
        IF jr_exc # NIL THEN RETURN END;
        this.f_x := jm_getX_0__h__cGPoint(l_point);
        IF jr_exc # NIL THEN RETURN END;
        this.f_y := jm_getY_0__h__cGPoint(l_point);
        IF jr_exc # NIL THEN RETURN END;
        this.f_formType := l_formType;
END m_init_2__pOO_rV;
PROCEDURE (VAR this: PaintableFormDesc) m_getWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getWidth_0__h__cRectangle(this.f_rectangle);
    RETURN 0;
END m_getWidth_0__p_rI;

