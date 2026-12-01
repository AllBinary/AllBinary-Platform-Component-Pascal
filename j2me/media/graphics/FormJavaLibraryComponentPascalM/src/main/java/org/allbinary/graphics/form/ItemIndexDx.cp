(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass ItemIndexDx extends Object*)
TYPE
  ItemIndexDx* = POINTER TO ItemIndexDxDesc;
  ItemIndexDxDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ItemIndexDx__sinit: BOOLEAN;
  ItemIndexDx__sv_instance*: Object;
PROCEDURE ItemIndexDx__sget_instance*(): Object; BEGIN ItemIndexDx__clinit(); RETURN ItemIndexDx__sv_instance END ItemIndexDx__sget_instance;
PROCEDURE ItemIndexDx__sset_instance*(v: Object): Object; BEGIN ItemIndexDx__clinit(); ItemIndexDx__sv_instance := v; RETURN v END ItemIndexDx__sset_instance;
PROCEDURE ItemIndexDx__clinit*();
BEGIN
    IF ItemIndexDx__sinit THEN RETURN END;
    ItemIndexDx__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ItemIndexDx__sv_instance := ItemIndexDx__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ItemIndexDx__clinit;
PROCEDURE ItemIndexDx__initFields*(this: ItemIndexDx);
BEGIN
END ItemIndexDx__initFields;
PROCEDURE ItemIndexDx__init_0__p*(this: ItemIndexDx);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ItemIndexDx__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ItemIndexDx__init_0__p;
PROCEDURE ItemIndexDx__new_0__p*(): Object;
  VAR this: ItemIndexDx;
BEGIN
    ItemIndexDx__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ItemIndexDx__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ItemIndexDx__new_0__p;
PROCEDURE ItemIndexDx__s_getInstance_0__p*(): Object;
BEGIN
    ItemIndexDx__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ItemIndexDx__sget_instance();
    RETURN NIL;
END ItemIndexDx__s_getInstance_0__p;
PROCEDURE (VAR this: ItemIndexDxDesc) m_getDx_4__pIOII_rI*(l_index: INTEGER; l_item: Object; l_dx: INTEGER; l_dy: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getDx_4__pIOII_rI;

