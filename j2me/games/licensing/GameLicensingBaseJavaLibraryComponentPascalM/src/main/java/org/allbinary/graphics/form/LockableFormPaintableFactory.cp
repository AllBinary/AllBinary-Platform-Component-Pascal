(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass LockableFormPaintableFactory extends ItemPaintableFactory*)
TYPE
  LockableFormPaintableFactory* = POINTER TO LockableFormPaintableFactoryDesc;
  LockableFormPaintableFactoryDesc* = EXTENSIBLE RECORD (ItemPaintableFactoryDesc)
    f_lockedIndex*: INTEGER;
  END;
VAR
  LockableFormPaintableFactory__sinit: BOOLEAN;
PROCEDURE LockableFormPaintableFactory__clinit*();
BEGIN
    IF LockableFormPaintableFactory__sinit THEN RETURN END;
    LockableFormPaintableFactory__sinit := TRUE;
    ItemPaintableFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LockableFormPaintableFactory__clinit;
PROCEDURE LockableFormPaintableFactory__initFields*(this: LockableFormPaintableFactory);
BEGIN
END LockableFormPaintableFactory__initFields;
PROCEDURE LockableFormPaintableFactory__init_1__pI*(this: LockableFormPaintableFactory; l_lockedIndex: INTEGER);
BEGIN
    ItemPaintableFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LockableFormPaintableFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_lockedIndex := l_lockedIndex;
END LockableFormPaintableFactory__init_1__pI;
PROCEDURE LockableFormPaintableFactory__new_1__pI*(l_lockedIndex: INTEGER): Object;
  VAR this: LockableFormPaintableFactory;
BEGIN
    LockableFormPaintableFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LockableFormPaintableFactory__init_1__pI(this, l_lockedIndex);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LockableFormPaintableFactory__new_1__pI;
PROCEDURE (VAR this: LockableFormPaintableFactoryDesc) m_getInstanceItemPaintable_1__pO_rO*(l_paintableForm: Object): Object, EXTENSIBLE;
BEGIN
        RETURN LockablePaintable__new_1__hI(this.f_lockedIndex);
    RETURN NIL;
END m_getInstanceItemPaintable_1__pO_rO;

