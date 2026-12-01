(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.font*)

(*jclass FontDebugFactory extends Object*)
TYPE
  FontDebugFactory* = POINTER TO FontDebugFactoryDesc;
  FontDebugFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  FontDebugFactory__sinit: BOOLEAN;
  FontDebugFactory__sv_instance*: Object;
PROCEDURE FontDebugFactory__sget_instance*(): Object; BEGIN FontDebugFactory__clinit(); RETURN FontDebugFactory__sv_instance END FontDebugFactory__sget_instance;
PROCEDURE FontDebugFactory__sset_instance*(v: Object): Object; BEGIN FontDebugFactory__clinit(); FontDebugFactory__sv_instance := v; RETURN v END FontDebugFactory__sset_instance;
PROCEDURE FontDebugFactory__clinit*();
BEGIN
    IF FontDebugFactory__sinit THEN RETURN END;
    FontDebugFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FontDebugFactory__sv_instance := FontDebugFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FontDebugFactory__clinit;
PROCEDURE FontDebugFactory__initFields*(this: FontDebugFactory);
BEGIN
END FontDebugFactory__initFields;
PROCEDURE FontDebugFactory__init_0__p*(this: FontDebugFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FontDebugFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FontDebugFactory__init_0__p;
PROCEDURE FontDebugFactory__new_0__p*(): Object;
  VAR this: FontDebugFactory;
BEGIN
    FontDebugFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FontDebugFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FontDebugFactory__new_0__p;
PROCEDURE FontDebugFactory__s_getInstance_0__p*(): Object;
BEGIN
    FontDebugFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FontDebugFactory__sget_instance();
    RETURN NIL;
END FontDebugFactory__s_getInstance_0__p;
PROCEDURE (VAR this: FontDebugFactoryDesc) m_setFont_2__pOO_rV*(l_font: Object; l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_setFont_1__hO__cGraphics(l_graphics, l_font);
        IF jr_exc # NIL THEN RETURN END;
END m_setFont_2__pOO_rV;

