(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.font*)

(*jclass MyFontProcessor extends Object*)
TYPE
  MyFontProcessor* = POINTER TO MyFontProcessorDesc;
  MyFontProcessorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  MyFontProcessor__sinit: BOOLEAN;
  MyFontProcessor__sv_instance*: Object;
PROCEDURE MyFontProcessor__sget_instance*(): Object; BEGIN MyFontProcessor__clinit(); RETURN MyFontProcessor__sv_instance END MyFontProcessor__sget_instance;
PROCEDURE MyFontProcessor__sset_instance*(v: Object): Object; BEGIN MyFontProcessor__clinit(); MyFontProcessor__sv_instance := v; RETURN v END MyFontProcessor__sset_instance;
PROCEDURE MyFontProcessor__clinit*();
BEGIN
    IF MyFontProcessor__sinit THEN RETURN END;
    MyFontProcessor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MyFontProcessor__sv_instance := MyFontProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MyFontProcessor__clinit;
PROCEDURE MyFontProcessor__initFields*(this: MyFontProcessor);
BEGIN
END MyFontProcessor__initFields;
PROCEDURE MyFontProcessor__init_0__p*(this: MyFontProcessor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MyFontProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MyFontProcessor__init_0__p;
PROCEDURE MyFontProcessor__new_0__p*(): Object;
  VAR this: MyFontProcessor;
BEGIN
    MyFontProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MyFontProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyFontProcessor__new_0__p;
PROCEDURE MyFontProcessor__s_defaultCharWidth_1__pO*(l_font: Object): INTEGER;
BEGIN
    MyFontProcessor__clinit();
    IF jr_exc # NIL THEN RETURN 0 END;
        RETURN jm_charWidth_1__hC__cFont(l_font, 67);
    RETURN 0;
END MyFontProcessor__s_defaultCharWidth_1__pO;
PROCEDURE MyFontProcessor__s_defaultStringWidth_2__pOI*(l_font: Object; l_size: INTEGER): INTEGER;
BEGIN
    MyFontProcessor__clinit();
    IF jr_exc # NIL THEN RETURN 0 END;
        RETURN (MyFontProcessor__s_defaultCharWidth_1__hO(l_font) * l_size);
    RETURN 0;
END MyFontProcessor__s_defaultStringWidth_2__pOI;
PROCEDURE MyFontProcessor__s_getInstance_0__p*(): Object;
BEGIN
    MyFontProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MyFontProcessor__sget_instance();
    RETURN NIL;
END MyFontProcessor__s_getInstance_0__p;
PROCEDURE (VAR this: MyFontProcessorDesc) m_process_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_process_1__pO_rV;

