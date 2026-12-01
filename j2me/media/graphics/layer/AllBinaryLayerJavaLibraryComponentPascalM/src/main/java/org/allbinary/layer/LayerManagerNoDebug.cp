(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.layer*)

(*jclass LayerManagerNoDebug extends LayerManagerLoggingBase*)
TYPE
  LayerManagerNoDebug* = POINTER TO LayerManagerNoDebugDesc;
  LayerManagerNoDebugDesc* = EXTENSIBLE RECORD (LayerManagerLoggingBaseDesc)
  END;
VAR
  LayerManagerNoDebug__sinit: BOOLEAN;
  LayerManagerNoDebug__sv_instance*: Object;
PROCEDURE LayerManagerNoDebug__sget_instance*(): Object; BEGIN LayerManagerNoDebug__clinit(); RETURN LayerManagerNoDebug__sv_instance END LayerManagerNoDebug__sget_instance;
PROCEDURE LayerManagerNoDebug__sset_instance*(v: Object): Object; BEGIN LayerManagerNoDebug__clinit(); LayerManagerNoDebug__sv_instance := v; RETURN v END LayerManagerNoDebug__sset_instance;
PROCEDURE LayerManagerNoDebug__clinit*();
BEGIN
    IF LayerManagerNoDebug__sinit THEN RETURN END;
    LayerManagerNoDebug__sinit := TRUE;
    LayerManagerLoggingBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LayerManagerNoDebug__sv_instance := LayerManagerNoDebug__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LayerManagerNoDebug__clinit;
PROCEDURE LayerManagerNoDebug__initFields*(this: LayerManagerNoDebug);
BEGIN
END LayerManagerNoDebug__initFields;
PROCEDURE LayerManagerNoDebug__init_0__p*(this: LayerManagerNoDebug);
BEGIN
    LayerManagerLoggingBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LayerManagerNoDebug__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LayerManagerNoDebug__init_0__p;
PROCEDURE LayerManagerNoDebug__new_0__p*(): Object;
  VAR this: LayerManagerNoDebug;
BEGIN
    LayerManagerNoDebug__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LayerManagerNoDebug__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LayerManagerNoDebug__new_0__p;
PROCEDURE LayerManagerNoDebug__s_getInstance_0__p*(): Object;
BEGIN
    LayerManagerNoDebug__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LayerManagerNoDebug__sget_instance();
    RETURN NIL;
END LayerManagerNoDebug__s_getInstance_0__p;

