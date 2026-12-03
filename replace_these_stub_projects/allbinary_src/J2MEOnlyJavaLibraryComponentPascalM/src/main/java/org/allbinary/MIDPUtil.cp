(* Generated Code Do Not Modify *)
(*jpackage org.allbinary*)

(*jclass MIDPUtil extends Object*)
TYPE
  MIDPUtil* = POINTER TO MIDPUtilDesc;
  MIDPUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  MIDPUtil__sinit: BOOLEAN;
  MIDPUtil__sv_instance*: Object;
PROCEDURE MIDPUtil__sget_instance*(): Object; BEGIN MIDPUtil__clinit(); RETURN MIDPUtil__sv_instance END MIDPUtil__sget_instance;
PROCEDURE MIDPUtil__sset_instance*(v: Object): Object; BEGIN MIDPUtil__clinit(); MIDPUtil__sv_instance := v; RETURN v END MIDPUtil__sset_instance;
PROCEDURE MIDPUtil__clinit*();
BEGIN
    IF MIDPUtil__sinit THEN RETURN END;
    MIDPUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MIDPUtil__sv_instance := MIDPUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MIDPUtil__clinit;
PROCEDURE MIDPUtil__initFields*(this: MIDPUtil);
BEGIN
END MIDPUtil__initFields;
PROCEDURE MIDPUtil__init_0__p*(this: MIDPUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MIDPUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MIDPUtil__init_0__p;
PROCEDURE MIDPUtil__new_0__p*(): Object;
  VAR this: MIDPUtil;
BEGIN
    MIDPUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MIDPUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MIDPUtil__new_0__p;
PROCEDURE MIDPUtil__s_getInstance_0__p*(): Object;
BEGIN
    MIDPUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MIDPUtil__sget_instance();
    RETURN NIL;
END MIDPUtil__s_getInstance_0__p;
PROCEDURE (VAR this: MIDPUtilDesc) m_createImageWH_2__pII_rO*(l_width: INTEGER; l_height: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN Image__s_createImageWH_2__hII(l_width, l_height);
    RETURN NIL;
END m_createImageWH_2__pII_rO;
PROCEDURE (VAR this: MIDPUtilDesc) m_createImageFromByteArray_3__pABII_rO*(l_imageData: JIntArray; l_imageOffset: INTEGER; l_imageLength: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN Image__s_createImageFromByteArray_3__hABII(l_imageData, l_imageOffset, l_imageLength);
    RETURN NIL;
END m_createImageFromByteArray_3__pABII_rO;
PROCEDURE (VAR this: MIDPUtilDesc) m_createImageFromInputStream_1__pO_rO*(l_inputStream: Object): Object, EXTENSIBLE;
BEGIN
        RETURN Image__s_createImageFromInputStream_1__hO(l_inputStream);
    RETURN NIL;
END m_createImageFromInputStream_1__pO_rO;
PROCEDURE (VAR this: MIDPUtilDesc) m_createPlayerFromInputStream_2__pOT_rO*(l_inputStream: Object; l_type: Object): Object, EXTENSIBLE;
BEGIN
        RETURN Manager__s_createPlayerFromInputStream_2__hOT(l_inputStream, l_type);
    RETURN NIL;
END m_createPlayerFromInputStream_2__pOT_rO;
PROCEDURE (VAR this: MIDPUtilDesc) m_appendItem_2__pOO_rI*(l_form: Object; l_item: Object): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_appendItem_1__hO__cForm(l_form, l_item);
    RETURN 0;
END m_appendItem_2__pOO_rI;

