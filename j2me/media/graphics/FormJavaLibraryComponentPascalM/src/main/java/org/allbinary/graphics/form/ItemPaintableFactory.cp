(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass ItemPaintableFactory extends ItemPaintable*)
TYPE
  ItemPaintableFactory* = POINTER TO ItemPaintableFactoryDesc;
  ItemPaintableFactoryDesc* = EXTENSIBLE RECORD (ItemPaintableDesc)
  END;
VAR
  ItemPaintableFactory__sinit: BOOLEAN;
  ItemPaintableFactory__sv_instance*: Object;
PROCEDURE ItemPaintableFactory__sget_instance*(): Object; BEGIN ItemPaintableFactory__clinit(); RETURN ItemPaintableFactory__sv_instance END ItemPaintableFactory__sget_instance;
PROCEDURE ItemPaintableFactory__sset_instance*(v: Object): Object; BEGIN ItemPaintableFactory__clinit(); ItemPaintableFactory__sv_instance := v; RETURN v END ItemPaintableFactory__sset_instance;
PROCEDURE ItemPaintableFactory__clinit*();
BEGIN
    IF ItemPaintableFactory__sinit THEN RETURN END;
    ItemPaintableFactory__sinit := TRUE;
    ItemPaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ItemPaintableFactory__sv_instance := ItemPaintableFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ItemPaintableFactory__clinit;
PROCEDURE ItemPaintableFactory__initFields*(this: ItemPaintableFactory);
BEGIN
END ItemPaintableFactory__initFields;
PROCEDURE ItemPaintableFactory__init_0__p*(this: ItemPaintableFactory);
BEGIN
    ItemPaintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ItemPaintableFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ItemPaintableFactory__init_0__p;
PROCEDURE ItemPaintableFactory__new_0__p*(): Object;
  VAR this: ItemPaintableFactory;
BEGIN
    ItemPaintableFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ItemPaintableFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ItemPaintableFactory__new_0__p;
PROCEDURE ItemPaintableFactory__s_getInstance_0__p*(): Object;
BEGIN
    ItemPaintableFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ItemPaintableFactory__sget_instance();
    RETURN NIL;
END ItemPaintableFactory__s_getInstance_0__p;
PROCEDURE (VAR this: ItemPaintableFactoryDesc) m_getInstanceItemPaintable_1__pO_rO*(l_paintableForm: Object): Object, EXTENSIBLE;
BEGIN
        RETURN ItemPaintableFactory__sget_instance();
    RETURN NIL;
END m_getInstanceItemPaintable_1__pO_rO;

