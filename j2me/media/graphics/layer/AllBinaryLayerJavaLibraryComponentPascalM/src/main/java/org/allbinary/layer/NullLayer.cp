(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.layer*)

(*jclass NullLayer extends Layer*)
TYPE
  NullLayer* = POINTER TO NullLayerDesc;
  NullLayerDesc* = EXTENSIBLE RECORD (LayerDesc)
  END;
VAR
  NullLayer__sinit: BOOLEAN;
  NullLayer__sv_instance*: Object;
PROCEDURE NullLayer__sget_instance*(): Object; BEGIN NullLayer__clinit(); RETURN NullLayer__sv_instance END NullLayer__sget_instance;
PROCEDURE NullLayer__sset_instance*(v: Object): Object; BEGIN NullLayer__clinit(); NullLayer__sv_instance := v; RETURN v END NullLayer__sset_instance;
PROCEDURE NullLayer__clinit*();
BEGIN
    IF NullLayer__sinit THEN RETURN END;
    NullLayer__sinit := TRUE;
    Layer__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullLayer__sv_instance := NullLayer__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullLayer__clinit;
PROCEDURE NullLayer__initFields*(this: NullLayer);
BEGIN
END NullLayer__initFields;
PROCEDURE NullLayer__s_getInstance_0__p*(): Object;
BEGIN
    NullLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullLayer__sget_instance();
    RETURN NIL;
END NullLayer__s_getInstance_0__p;
PROCEDURE NullLayer__init_0__p*(this: NullLayer);
BEGIN
        Layer__init_2__hII(this, 0, 0);
        IF jr_exc # NIL THEN RETURN END;
        NullLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END NullLayer__init_0__p;
PROCEDURE NullLayer__new_0__p*(): Object;
  VAR this: NullLayer;
BEGIN
    NullLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullLayer__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullLayer__new_0__p;
PROCEDURE (VAR this: NullLayerDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paint_1__pO_rV;

