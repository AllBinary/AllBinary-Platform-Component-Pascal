(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.form*)

(*jclass NullRTSFormInputFactory extends Object*)
TYPE
  NullRTSFormInputFactory* = POINTER TO NullRTSFormInputFactoryDesc;
  NullRTSFormInputFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullRTSFormInputFactory__sinit: BOOLEAN;
  NullRTSFormInputFactory__sv_SINGLETON*: Object;
PROCEDURE NullRTSFormInputFactory__sget_SINGLETON*(): Object; BEGIN NullRTSFormInputFactory__clinit(); RETURN NullRTSFormInputFactory__sv_SINGLETON END NullRTSFormInputFactory__sget_SINGLETON;
PROCEDURE NullRTSFormInputFactory__sset_SINGLETON*(v: Object): Object; BEGIN NullRTSFormInputFactory__clinit(); NullRTSFormInputFactory__sv_SINGLETON := v; RETURN v END NullRTSFormInputFactory__sset_SINGLETON;
PROCEDURE NullRTSFormInputFactory__clinit*();
BEGIN
    IF NullRTSFormInputFactory__sinit THEN RETURN END;
    NullRTSFormInputFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullRTSFormInputFactory__sv_SINGLETON := RTSFormInput__new_1__hAO(jgetf_NONE_ARRAY__cBasicGroupFactory(BasicGroupFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END NullRTSFormInputFactory__clinit;
PROCEDURE NullRTSFormInputFactory__initFields*(this: NullRTSFormInputFactory);
BEGIN
END NullRTSFormInputFactory__initFields;
PROCEDURE NullRTSFormInputFactory__init_0__p*(this: NullRTSFormInputFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullRTSFormInputFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullRTSFormInputFactory__init_0__p;
PROCEDURE NullRTSFormInputFactory__new_0__p*(): Object;
  VAR this: NullRTSFormInputFactory;
BEGIN
    NullRTSFormInputFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullRTSFormInputFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullRTSFormInputFactory__new_0__p;
PROCEDURE NullRTSFormInputFactory__s_getInstance_0__p*(): Object;
BEGIN
    NullRTSFormInputFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullRTSFormInputFactory__sget_SINGLETON();
    RETURN NIL;
END NullRTSFormInputFactory__s_getInstance_0__p;

