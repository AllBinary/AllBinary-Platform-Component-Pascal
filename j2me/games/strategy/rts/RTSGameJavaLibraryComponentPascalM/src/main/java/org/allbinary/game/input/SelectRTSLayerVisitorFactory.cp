(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass SelectRTSLayerVisitorFactory extends Object implements SelectRTSLayerVisitorFactoryInterface*)
TYPE
  SelectRTSLayerVisitorFactory* = POINTER TO SelectRTSLayerVisitorFactoryDesc;
  SelectRTSLayerVisitorFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  SelectRTSLayerVisitorFactory__sinit: BOOLEAN;
  SelectRTSLayerVisitorFactory__sv_instance*: Object;
PROCEDURE SelectRTSLayerVisitorFactory__sget_instance*(): Object; BEGIN SelectRTSLayerVisitorFactory__clinit(); RETURN SelectRTSLayerVisitorFactory__sv_instance END SelectRTSLayerVisitorFactory__sget_instance;
PROCEDURE SelectRTSLayerVisitorFactory__sset_instance*(v: Object): Object; BEGIN SelectRTSLayerVisitorFactory__clinit(); SelectRTSLayerVisitorFactory__sv_instance := v; RETURN v END SelectRTSLayerVisitorFactory__sset_instance;
PROCEDURE SelectRTSLayerVisitorFactory__clinit*();
BEGIN
    IF SelectRTSLayerVisitorFactory__sinit THEN RETURN END;
    SelectRTSLayerVisitorFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SelectRTSLayerVisitorFactory__sv_instance := SelectRTSLayerVisitorFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SelectRTSLayerVisitorFactory__clinit;
PROCEDURE SelectRTSLayerVisitorFactory__initFields*(this: SelectRTSLayerVisitorFactory);
BEGIN
END SelectRTSLayerVisitorFactory__initFields;
PROCEDURE SelectRTSLayerVisitorFactory__s_getInstance_0__p*(): Object;
BEGIN
    SelectRTSLayerVisitorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SelectRTSLayerVisitorFactory__sget_instance();
    RETURN NIL;
END SelectRTSLayerVisitorFactory__s_getInstance_0__p;
PROCEDURE SelectRTSLayerVisitorFactory__init_0__p*(this: SelectRTSLayerVisitorFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SelectRTSLayerVisitorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SelectRTSLayerVisitorFactory__init_0__p;
PROCEDURE SelectRTSLayerVisitorFactory__new_0__p*(): Object;
  VAR this: SelectRTSLayerVisitorFactory;
BEGIN
    SelectRTSLayerVisitorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SelectRTSLayerVisitorFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SelectRTSLayerVisitorFactory__new_0__p;
PROCEDURE (VAR this: SelectRTSLayerVisitorFactoryDesc) m_create_1__pO_rO*(l_selectedRTSLayersPlayerGameInput: Object): Object, EXTENSIBLE;
BEGIN
        RETURN SelectRTSLayerVisitor__new_0__h();
    RETURN NIL;
END m_create_1__pO_rO;

