#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			class ValueTypeFixupInfo : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Serialization", "ValueTypeFixupInfo", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T _containerID() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_containerID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set__containerID(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("_containerID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Reflection.FieldInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _parentField() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_parentField");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Reflection.FieldInfo */
				void set__parentField(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_parentField");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _parentIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_parentIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set__parentIndex(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_parentIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T get_ContainerID() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContainerID", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Reflection.FieldInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ParentField() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ParentField", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_ParentIndex() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ParentIndex", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
