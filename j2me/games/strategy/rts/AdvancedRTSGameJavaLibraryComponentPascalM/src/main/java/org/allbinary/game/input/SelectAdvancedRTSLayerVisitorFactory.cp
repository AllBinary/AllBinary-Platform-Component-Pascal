(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass SelectAdvancedRTSLayerVisitorFactory extends Object implements SelectRTSLayerVisitorFactoryInterface*)
TYPE
  SelectAdvancedRTSLayerVisitorFactory* = POINTER TO SelectAdvancedRTSLayerVisitorFactoryDesc;
  SelectAdvancedRTSLayerVisitorFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  SelectAdvancedRTSLayerVisitorFactory__sinit: BOOLEAN;
  SelectAdvancedRTSLayerVisitorFactory__sv_instance*: Object;
PROCEDURE SelectAdvancedRTSLayerVisitorFactory__sget_instance*(): Object; BEGIN SelectAdvancedRTSLayerVisitorFactory__clinit(); RETURN SelectAdvancedRTSLayerVisitorFactory__sv_instance END SelectAdvancedRTSLayerVisitorFactory__sget_instance;
PROCEDURE SelectAdvancedRTSLayerVisitorFactory__sset_instance*(v: Object): Object; BEGIN SelectAdvancedRTSLayerVisitorFactory__clinit(); SelectAdvancedRTSLayerVisitorFactory__sv_instance := v; RETURN v END SelectAdvancedRTSLayerVisitorFactory__sset_instance;
PROCEDURE SelectAdvancedRTSLayerVisitorFactory__clinit*();
BEGIN
    IF SelectAdvancedRTSLayerVisitorFactory__sinit THEN RETURN END;
    SelectAdvancedRTSLayerVisitorFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SelectAdvancedRTSLayerVisitorFactory__sv_instance := SelectAdvancedRTSLayerVisitorFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SelectAdvancedRTSLayerVisitorFactory__clinit;
PROCEDURE SelectAdvancedRTSLayerVisitorFactory__initFields*(this: SelectAdvancedRTSLayerVisitorFactory);
BEGIN
END SelectAdvancedRTSLayerVisitorFactory__initFields;
PROCEDURE SelectAdvancedRTSLayerVisitorFactory__s_getInstance_0__p*(): Object;
BEGIN
    SelectAdvancedRTSLayerVisitorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SelectAdvancedRTSLayerVisitorFactory__sget_instance();
    RETURN NIL;
END SelectAdvancedRTSLayerVisitorFactory__s_getInstance_0__p;
PROCEDURE SelectAdvancedRTSLayerVisitorFactory__init_0__p*(this: SelectAdvancedRTSLayerVisitorFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SelectAdvancedRTSLayerVisitorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SelectAdvancedRTSLayerVisitorFactory__init_0__p;
PROCEDURE SelectAdvancedRTSLayerVisitorFactory__new_0__p*(): Object;
  VAR this: SelectAdvancedRTSLayerVisitorFactory;
BEGIN
    SelectAdvancedRTSLayerVisitorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SelectAdvancedRTSLayerVisitorFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SelectAdvancedRTSLayerVisitorFactory__new_0__p;
PROCEDURE (VAR this: SelectAdvancedRTSLayerVisitorFactoryDesc) m_create_1__pO_rO*(l_selectedRTSLayersPlayerGameInput: Object): Object, EXTENSIBLE;
BEGIN
        RETURN SelectAdvancedRTSLayerVisitor__new_1__hO(l_selectedRTSLayersPlayerGameInput);
    RETURN NIL;
END m_create_1__pO_rO;

