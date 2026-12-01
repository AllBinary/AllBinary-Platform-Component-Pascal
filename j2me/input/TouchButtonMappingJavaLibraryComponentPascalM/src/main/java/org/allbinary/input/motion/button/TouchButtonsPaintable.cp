(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass TouchButtonsPaintable extends Paintable*)
TYPE
  TouchButtonsPaintable* = POINTER TO TouchButtonsPaintableDesc;
  TouchButtonsPaintableDesc* = EXTENSIBLE RECORD (PaintableDesc)
    f_foregroundBasicColor*: Object;
    f_foregroundColor*: INTEGER;
    f_basicSetColorUtil*: Object;
    f_touchButtonFactory*: Object;
  END;
VAR
  TouchButtonsPaintable__sinit: BOOLEAN;
PROCEDURE TouchButtonsPaintable__clinit*();
BEGIN
    IF TouchButtonsPaintable__sinit THEN RETURN END;
    TouchButtonsPaintable__sinit := TRUE;
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonsPaintable__clinit;
PROCEDURE TouchButtonsPaintable__initFields*(this: TouchButtonsPaintable);
BEGIN
    this.f_basicSetColorUtil := BasicColorSetUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_touchButtonFactory := TouchButtonFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonsPaintable__initFields;
PROCEDURE TouchButtonsPaintable__init_1__pO*(this: TouchButtonsPaintable; l_basicColor: Object);
BEGIN
    Paintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TouchButtonsPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_foregroundBasicColor := l_basicColor;
        this.f_foregroundColor := jm_intValue_0__h__cBasicColor(l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END TouchButtonsPaintable__init_1__pO;
PROCEDURE TouchButtonsPaintable__new_1__pO*(l_basicColor: Object): Object;
  VAR this: TouchButtonsPaintable;
BEGIN
    TouchButtonsPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchButtonsPaintable__init_1__pO(this, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchButtonsPaintable__new_1__pO;
PROCEDURE (VAR this: TouchButtonsPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_list: Object;
    l_touchButton: Object;
    l_index: INTEGER;
BEGIN
        l_list := jm_getList_0__h__cTouchButtonFactory(this.f_touchButtonFactory);
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP3_3__hOOI__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, this.f_foregroundBasicColor, this.f_foregroundColor);
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_touchButton := jcast_TouchButton(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_paint_1__hO__cTouchButton(l_touchButton, l_graphics);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_index := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_touchButton := jcast_TouchButton(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_paintHint_1__hO__cTouchButton(l_touchButton, l_graphics);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

