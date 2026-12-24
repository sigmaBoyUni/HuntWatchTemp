#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ReadStateInfo : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ReadStateInfo", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> T $Val$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Val$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte */
		void set_$Val$(BNM::Types::byte value) {
			static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("$Val$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> T $Pos$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Pos$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte */
		void set_$Pos$(BNM::Types::byte value) {
			static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("$Pos$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> T get_Val() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Val", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Val(BNM::Types::byte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Val", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> T get_Pos() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Pos", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Pos(BNM::Types::byte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Pos", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		
	};
}
