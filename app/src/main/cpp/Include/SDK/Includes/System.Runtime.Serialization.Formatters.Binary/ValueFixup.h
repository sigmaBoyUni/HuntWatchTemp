#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class ValueFixup : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "ValueFixup", BNM::Image("mscorlib.dll"));
						}
						
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.ValueFixupEnum */
						template <typename T = int> T valueFixupEnum() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("valueFixupEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.ValueFixupEnum */
						void set_valueFixupEnum(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("valueFixupEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Array */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T arrayObj() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("arrayObj");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Array */
						void set_arrayObj(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("arrayObj");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T indexMap() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("indexMap");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32[] */
						void set_indexMap(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("indexMap");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Object */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T header() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("header");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Object */
						void set_header(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("header");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Object */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T memberObject() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memberObject");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Object */
						void set_memberObject(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("memberObject");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Reflection.MemberInfo */
						template <typename T = BNM::IL2CPP::Il2CppObject*> static T valueInfo() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("valueInfo");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Reflection.MemberInfo */
						static void set_valueInfo(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("valueInfo");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.ReadObjectInfo */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T objectInfo() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("objectInfo");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.ReadObjectInfo */
						void set_objectInfo(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("objectInfo");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T memberName() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memberName");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String */
						void set_memberName(BNM::Structures::Mono::String* value) {
							static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("memberName");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Fixup(BNM::IL2CPP::Il2CppObject* record, BNM::IL2CPP::Il2CppObject* parent) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fixup", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](record, parent);
						}
						
					};
				}
			}
		}
	}
}
