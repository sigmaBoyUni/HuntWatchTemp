#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MonoToRgbaStyleHandler : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MonoToRgbaStyleHandler", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _tmpColorMapData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tmpColorMapData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set__tmpColorMapData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_tmpColorMapData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T get_MapSize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MapSize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update(BNM::IL2CPP::Il2CppObject* settings) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](settings);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* values) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](values);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AllocateColorMapData(BNM::Types::uint size) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocateColorMapData", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](size);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeallocateColorMapData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeallocateColorMapData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
