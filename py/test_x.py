from filet import parse_config

def test_hex():
    d = parse_config("config.txt")
    assert d["status"] == 31

def test_string_stays_string():
    d = parse_config("config.txt")
    assert d["name"] == "sensor"
