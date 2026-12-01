(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.displayable.screen*)

(*jclass AboutPaintableFactory extends Object*)
TYPE
  AboutPaintableFactory* = POINTER TO AboutPaintableFactoryDesc;
  AboutPaintableFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_paintableArray*: JObjArray;
  END;
VAR
  AboutPaintableFactory__sinit: BOOLEAN;
  AboutPaintableFactory__sv_instance*: Object;
PROCEDURE AboutPaintableFactory__sget_instance*(): Object; BEGIN AboutPaintableFactory__clinit(); RETURN AboutPaintableFactory__sv_instance END AboutPaintableFactory__sget_instance;
PROCEDURE AboutPaintableFactory__sset_instance*(v: Object): Object; BEGIN AboutPaintableFactory__clinit(); AboutPaintableFactory__sv_instance := v; RETURN v END AboutPaintableFactory__sset_instance;
PROCEDURE AboutPaintableFactory__clinit*();
BEGIN
    IF AboutPaintableFactory__sinit THEN RETURN END;
    AboutPaintableFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AboutPaintableFactory__sv_instance := AboutPaintableFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AboutPaintableFactory__clinit;
PROCEDURE AboutPaintableFactory__initFields*(this: AboutPaintableFactory);
BEGIN
    this.f_paintableArray := jr_putObj(jr_newObjArray(1), 0, NullPaintable__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END AboutPaintableFactory__initFields;
PROCEDURE AboutPaintableFactory__s_getInstance_0__p*(): Object;
BEGIN
    AboutPaintableFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AboutPaintableFactory__sget_instance();
    RETURN NIL;
END AboutPaintableFactory__s_getInstance_0__p;
PROCEDURE AboutPaintableFactory__init_0__p*(this: AboutPaintableFactory);
  VAR
    l_INFO: JObjArray;
    l_DEVELOPERS: JObjArray;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AboutPaintableFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_INFO := jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(5), 0, jr_str("Built with the")), 1, jr_str("AllBinary Platform")), 2, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())), 3, jr_str("Comments or Questions:")), 4, jr_str("support@allbinary.com"));
        IF jr_exc # NIL THEN RETURN END;
        l_DEVELOPERS := jr_putObj(jr_putObj(jr_newObjArray(2), 0, jr_str("Developed By:")), 1, jr_str("Travis Berthelot"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_paintableArray := jm_getPaintableArrayInstance_0__h__cAboutPaintable(AboutPaintable__s_getInstance_2__hATAT(l_INFO, l_DEVELOPERS));
        IF jr_exc # NIL THEN RETURN END;
END AboutPaintableFactory__init_0__p;
PROCEDURE AboutPaintableFactory__new_0__p*(): Object;
  VAR this: AboutPaintableFactory;
BEGIN
    AboutPaintableFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AboutPaintableFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AboutPaintableFactory__new_0__p;

