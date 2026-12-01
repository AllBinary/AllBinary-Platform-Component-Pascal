(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.j2me.workarea.color*)

(*jclass ColorChooser extends JPanel*)
TYPE
  ColorChooser* = POINTER TO ColorChooserDesc;
  ColorChooserDesc* = EXTENSIBLE RECORD (JPanelDesc)
    f_jColorChooser1*: Object;
  END;
VAR
  ColorChooser__sinit: BOOLEAN;
PROCEDURE ColorChooser__clinit*();
BEGIN
    IF ColorChooser__sinit THEN RETURN END;
    ColorChooser__sinit := TRUE;
    JPanel__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ColorChooser__clinit;
PROCEDURE ColorChooser__initFields*(this: ColorChooser);
BEGIN
END ColorChooser__initFields;
PROCEDURE ColorChooser__init_0__p*(this: ColorChooser);
BEGIN
    JPanel__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ColorChooser__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        ColorChooser__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END ColorChooser__init_0__p;
PROCEDURE ColorChooser__new_0__p*(): Object;
  VAR this: ColorChooser;
BEGIN
    ColorChooser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ColorChooser__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorChooser__new_0__p;
PROCEDURE (VAR this: ColorChooserDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_jColorChooser1 := JColorChooser__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        ColorChooser__u_setLayout_1__hO(this.jself, BorderLayout__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        ColorChooser__u_add_2__hOU(this.jself, this.f_jColorChooser1, BorderLayout__sget_CENTER());
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;

