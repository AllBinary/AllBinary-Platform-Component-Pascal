(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.j2me.workarea.canvas*)

(*jclass CanvasTreeLabel extends Object*)
TYPE
  CanvasTreeLabel* = POINTER TO CanvasTreeLabelDesc;
  CanvasTreeLabelDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_label*: Object;
  END;
VAR
  CanvasTreeLabel__sinit: BOOLEAN;
PROCEDURE CanvasTreeLabel__clinit*();
BEGIN
    IF CanvasTreeLabel__sinit THEN RETURN END;
    CanvasTreeLabel__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CanvasTreeLabel__clinit;
PROCEDURE CanvasTreeLabel__initFields*(this: CanvasTreeLabel);
BEGIN
END CanvasTreeLabel__initFields;
PROCEDURE CanvasTreeLabel__init_1__pT*(this: CanvasTreeLabel; l_str: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CanvasTreeLabel__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_label := l_str;
END CanvasTreeLabel__init_1__pT;
PROCEDURE CanvasTreeLabel__new_1__pT*(l_str: Object): Object;
  VAR this: CanvasTreeLabel;
BEGIN
    CanvasTreeLabel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CanvasTreeLabel__init_1__pT(this, l_str);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CanvasTreeLabel__new_1__pT;
PROCEDURE (VAR this: CanvasTreeLabelDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_label;
    RETURN NIL;
END m_toString_0__p_rT;

