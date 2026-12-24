#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Burst {
		namespace Intrinsics {
			class V256DebugView : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.Burst.Intrinsics", "V256DebugView", BNM::Image("Unity.Burst.dll"));
				}
				
				/* @brief Orig Type: Unity.Burst.Intrinsics.v256 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Value() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Value");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Burst.Intrinsics.v256 */
				void set_m_Value(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Value");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Byte() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Byte", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.SByte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_SByte() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SByte", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.UInt16[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_UShort() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UShort", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int16[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_SShort() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SShort", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_UInt() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UInt", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_SInt() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SInt", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Float() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Float", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int64[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_SLong() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SLong", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.UInt64[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_ULong() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ULong", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Double[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Double() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Double", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
