#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Generic {
			class BitHelper : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Generic", "BitHelper", BNM::Image("System.Core.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _length() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_length");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__length(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_length");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32* */
				template <typename T = void* /*POINTER*/> T _arrayPtr() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_arrayPtr");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32* */
				void set__arrayPtr(void* /*POINTER*/ value) {
					static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("_arrayPtr");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _array() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_array");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set__array(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_array");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _useStackAlloc() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_useStackAlloc");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__useStackAlloc(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_useStackAlloc");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MarkBit(int bitPosition) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkBit", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bitPosition);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsMarked(int bitPosition) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMarked", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bitPosition);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ToIntArrayLength(int n) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToIntArrayLength", 1);
					return __bnm__method__(n);
				}
				
			};
		}
	}
}
