(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android*)

(*jclass NullParcelable extends Object implements Parcelable*)
TYPE
  NullParcelable* = POINTER TO NullParcelableDesc;
  NullParcelableDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullParcelable__sinit: BOOLEAN;
  NullParcelable__sv_NULL_PARCELABLE*: Object;
PROCEDURE NullParcelable__sget_NULL_PARCELABLE*(): Object; BEGIN NullParcelable__clinit(); RETURN NullParcelable__sv_NULL_PARCELABLE END NullParcelable__sget_NULL_PARCELABLE;
PROCEDURE NullParcelable__sset_NULL_PARCELABLE*(v: Object): Object; BEGIN NullParcelable__clinit(); NullParcelable__sv_NULL_PARCELABLE := v; RETURN v END NullParcelable__sset_NULL_PARCELABLE;
PROCEDURE NullParcelable__clinit*();
BEGIN
    IF NullParcelable__sinit THEN RETURN END;
    NullParcelable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullParcelable__sv_NULL_PARCELABLE := NullParcelable__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullParcelable__clinit;
PROCEDURE NullParcelable__initFields*(this: NullParcelable);
BEGIN
END NullParcelable__initFields;
PROCEDURE NullParcelable__init_0__p*(this: NullParcelable);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullParcelable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullParcelable__init_0__p;
PROCEDURE NullParcelable__new_0__p*(): Object;
  VAR this: NullParcelable;
BEGIN
    NullParcelable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullParcelable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullParcelable__new_0__p;
PROCEDURE (VAR this: NullParcelableDesc) m_describeContents_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_describeContents_0__p_rI;
PROCEDURE (VAR this: NullParcelableDesc) m_writeToParcel_2__pOI_rV*(l_dest: Object; l_flags: INTEGER), EXTENSIBLE;
BEGIN
END m_writeToParcel_2__pOI_rV;

