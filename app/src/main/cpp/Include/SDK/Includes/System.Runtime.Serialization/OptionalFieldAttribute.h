#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			class OptionalFieldAttribute : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Serialization", "OptionalFieldAttribute", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T versionAdded() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("versionAdded");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_versionAdded(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("versionAdded");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_VersionAdded(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VersionAdded", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
