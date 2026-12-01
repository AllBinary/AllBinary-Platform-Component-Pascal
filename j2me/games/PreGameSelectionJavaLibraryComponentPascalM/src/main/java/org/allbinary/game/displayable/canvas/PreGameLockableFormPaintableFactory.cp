(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass PreGameLockableFormPaintableFactory extends ItemPaintableFactory*)
TYPE
  PreGameLockableFormPaintableFactory* = POINTER TO PreGameLockableFormPaintableFactoryDesc;
  PreGameLockableFormPaintableFactoryDesc* = EXTENSIBLE RECORD (ItemPaintableFactoryDesc)
    f_lockedIndex*: INTEGER;
  END;
VAR
  PreGameLockableFormPaintableFactory__sinit: BOOLEAN;
PROCEDURE PreGameLockableFormPaintableFactory__clinit*();
BEGIN
    IF PreGameLockableFormPaintableFactory__sinit THEN RETURN END;
    PreGameLockableFormPaintableFactory__sinit := TRUE;
    ItemPaintableFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PreGameLockableFormPaintableFactory__clinit;
PROCEDURE PreGameLockableFormPaintableFactory__initFields*(this: PreGameLockableFormPaintableFactory);
BEGIN
END PreGameLockableFormPaintableFactory__initFields;
PROCEDURE PreGameLockableFormPaintableFactory__init_1__pI*(this: PreGameLockableFormPaintableFactory; l_lockedIndex: INTEGER);
BEGIN
    ItemPaintableFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PreGameLockableFormPaintableFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_lockedIndex := l_lockedIndex;
END PreGameLockableFormPaintableFactory__init_1__pI;
PROCEDURE PreGameLockableFormPaintableFactory__new_1__pI*(l_lockedIndex: INTEGER): Object;
  VAR this: PreGameLockableFormPaintableFactory;
BEGIN
    PreGameLockableFormPaintableFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PreGameLockableFormPaintableFactory__init_1__pI(this, l_lockedIndex);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PreGameLockableFormPaintableFactory__new_1__pI;
PROCEDURE (VAR this: PreGameLockableFormPaintableFactoryDesc) m_getInstanceItemPaintable_1__pO_rO*(l_paintableForm: Object): Object, EXTENSIBLE;
BEGIN
        RETURN PreGameLockablePaintable__new_2__hOI(jcast_ScrollCurrentSelectionForm(l_paintableForm), this.f_lockedIndex);
    RETURN NIL;
END m_getInstanceItemPaintable_1__pO_rO;

